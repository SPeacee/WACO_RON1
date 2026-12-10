// Copyright Epic Games, Inc. All Rights Reserved.

#include "FrameworkEditorPlugin.h"
#include "FrameworkEditorPluginStyle.h"
#include "FrameworkEditorPluginCommands.h"
#include "Misc/MessageDialog.h"
#include "ToolMenus.h"
#include "HAL/PlatformProcess.h"
#include "Misc/Paths.h"
#include "Settings/ProjectPackagingSettings.h"
#include "HAL/FileManager.h"
#include "Misc/FeedbackContext.h"
#include "Framework/Notifications/NotificationManager.h"
#include "Widgets/Notifications/SNotificationList.h"
#include "Framework/Application/SlateApplication.h"
#include "Sound/SoundBase.h"
#include "Kismet/GameplayStatics.h"
#include "Editor.h"
#include "HAL/PlatformMisc.h"
#include "LevelEditor.h"
#include "EditorBuildUtils.h"
#include "ToolMenus.h"
#include "FrameworkPluginSettings.h"
#include "EditorUtilitySubsystem.h"
#include "EditorUtilityWidgetBlueprint.h"
#include "FrameworkPluginContentSyncRunner.h"
#include "PackageName.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "Misc/MonitoredProcess.h"
#include "Regex.h"
#include "ContentBrowserModule.h"
#include "IContentBrowserSingleton.h"
#include "EditorActorSubsystem.h"
#include "NavigationSystem.h"
#include "NavMesh/RecastNavMesh.h"
#include "Containers/Ticker.h"
#include "Settings/LevelEditorMiscSettings.h"
#include "UObject/UnrealType.h"
#include "FileHelpers.h"
// ReadyOrNot specific classes
#include "ModlevelData.h"

#include "ISettingsModule.h"

DEFINE_LOG_CATEGORY(LogFrameworkEditorPlugin);
DEFINE_LOG_CATEGORY(LogAutomatedModPaker);
DEFINE_LOG_CATEGORY(LogAutomatedModPakerCooking);
DEFINE_LOG_CATEGORY(LogAutomatedModPakerStaging);
DEFINE_LOG_CATEGORY(LogAutomatedModPakerPaking);

// Vars

static const FName FrameworkEditorPluginTabName("FrameworkEditorPlugin");

TUniquePtr<FAsyncTaskNotification> CookNotification;
TUniquePtr<FAsyncTaskNotification> CopyNotification;
TUniquePtr<FAsyncTaskNotification> PakNotification;
TUniquePtr<FAsyncTaskNotification> QueueNotification;
TUniquePtr<FAsyncTaskNotification> DeleteNotification;
TSharedPtr<FContentSyncRunner> ActiveRunner;
TSharedPtr<FMonitoredProcess> ActivePakProcess;
TArray<TSharedPtr<FString>> ModProfileStrings;
TArray<TSharedPtr<FString>> PlayLevelPathStrings;
TArray<TSharedPtr<FString>> EntryPointStrings;
TSharedPtr<SComboBox<TSharedPtr<FString>>> ModProfileComboBox;
TSharedPtr<SComboBox<TSharedPtr<FString>>> PlayLevelComboBox;
TSharedPtr<SComboBox<TSharedPtr<FString>>> PlayLevelEntryPointComboBox;
TSharedPtr<SWidget> FrameworkWidget;
FString CurrentPakProfile;
FString CurrentPakName;
bool bQueueCookDone = false;
bool bQueueCopyDone = false;
bool bQueuePakDone = false;
bool bQueuePlayDone = false;

///////////////////////////////////
// Helpers
///////////////////////////////////
FString FFrameworkEditorPluginModule::GetCurrentLevelBaseName() const
{
    if (!GEditor) return FString();

    UWorld* World = GEditor->GetEditorWorldContext().World();
    if (!World) return FString();

    FString MapName = World->GetMapName();

    // Remove PIE prefix if needed
    MapName.RemoveFromStart(World->StreamingLevelsPrefix);
    MapName.RemoveFromStart("RoN_");
    MapName.RemoveFromEnd("_Night_Core");
    MapName.RemoveFromEnd("_Day_Core");
    MapName.RemoveFromEnd("_Core");

    return FPaths::GetBaseFilename(MapName);
}


bool SaveAllDirtyPackagesWithDialog()
{
    TArray<UPackage*> DirtyPackages;
    FEditorFileUtils::GetDirtyPackages(DirtyPackages);

    if (DirtyPackages.Num() == 0)
    {
        return true; // nothing to save
    }

    const bool bCheckDirty = true;
    const bool bPromptToSave = true;

    FEditorFileUtils::EPromptReturnCode Result = FEditorFileUtils::PromptForCheckoutAndSave(
        DirtyPackages,
        bCheckDirty,
        bPromptToSave
    );

    return Result != FEditorFileUtils::EPromptReturnCode::PR_Cancelled;
}

FString FFrameworkEditorPluginModule::GetCurrentLevelName() const
{
    if (!GEditor) return FString();

    UWorld* World = GEditor->GetEditorWorldContext().World();
    if (!World) return FString();

    FString MapName = World->GetMapName();

    // Remove PIE prefix if needed
    MapName.RemoveFromStart(World->StreamingLevelsPrefix);

    return FPaths::GetBaseFilename(MapName);
}


static FString MakeProgressBar(float Percent)
{
    const int32 BarWidth = 20;

    const int32 Filled = FMath::Clamp(
        FMath::RoundToInt(Percent * BarWidth),
        0,
        BarWidth
    );

    FString Bar;

    for (int32 i = 0; i < BarWidth; i++)
    {
        Bar += (i < Filled) ? TEXT("=") : TEXT("-");
    }

    return Bar;
}

void FFrameworkEditorPluginModule::PlayEditorSound(const TCHAR* Path)
{
    if (USoundBase* Sound = LoadObject<USoundBase>(nullptr, Path))
    {
        GEditor->PlayEditorSound(Sound);
    }
}

bool DoesLongPackageFolderExist(const FString& LongPackagePath)
{
    FAssetRegistryModule& AssetRegistryModule =
        FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");

    IAssetRegistry& AssetRegistry = AssetRegistryModule.Get();

    return AssetRegistry.PathExists(FName(*LongPackagePath));
}

const FFrameworkPluginPakerModProfile* FFrameworkEditorPluginModule::GetSelectedModProfile()
{
    if (!ModProfileComboBox.IsValid())
    {
        UE_LOG(LogAutomatedModPaker, Warning, TEXT("ComboBox invalid"));
        return nullptr;
    }

    TSharedPtr<FString> Selected = ModProfileComboBox->GetSelectedItem();

    if (!Selected.IsValid())
    {
        UE_LOG(LogAutomatedModPaker, Warning, TEXT("No selected mod profile"));
        return nullptr;
    }

    //UE_LOG(LogTemp, Warning, TEXT("Selected: %s"), **Selected);

    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

    const FFrameworkPluginPakerModProfile* Found =
        Settings->ModPakagingProfiles.Find(FName(**Selected));

    //UE_LOG(LogTemp, Warning, TEXT("Found? %s"), Found ? TEXT("YES") : TEXT("NO"));

    return Found;
}

static const FFrameworkPluginPakerModProfile* GetModProfileByName(const FName Name)
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

    const FFrameworkPluginPakerModProfile* Found =
        Settings->ModPakagingProfiles.Find(Name);

    if (Found)
    {
        return Found;
    }
    else
    {
        return nullptr;
    }

    ;
}

static const FName GetSelectedModProfileName()
{
    if (!ModProfileComboBox.IsValid())
    {
        UE_LOG(LogAutomatedModPaker, Warning, TEXT("ComboBox invalid"));
        return FName(TEXT("Null"));
    }

    TSharedPtr<FString> Selected = ModProfileComboBox->GetSelectedItem();

    if (!Selected.IsValid())
    {
        UE_LOG(LogAutomatedModPaker, Warning, TEXT("No selected mod profile"));
        return FName(TEXT("Null"));
    }

    return FName(*Selected.Get());
}

static void AddAllWorlds(TArray<FString>& Levels)
{
    FAssetRegistryModule& AssetRegistryModule =
        FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");

    IAssetRegistry& AssetRegistry = AssetRegistryModule.Get();

    TArray<FAssetData> WorldAssets;
    AssetRegistry.GetAssetsByClass(UWorld::StaticClass()->GetClassPathName(), WorldAssets, true);

    FARFilter AssetFilter;
    AssetFilter.PackagePaths = { TEXT("/Game") };
    AssetFilter.bRecursivePaths = true;
    AssetFilter.bRecursiveClasses = true;
    AssetFilter.ClassPaths.Add(UWorld::StaticClass()->GetClassPathName());

    AssetRegistry.RunAssetsThroughFilter(WorldAssets, AssetFilter);

    for (const FAssetData& Asset : WorldAssets)
    {
        Levels.Add(Asset.PackageName.ToString()); // Full path for final parameter
    }
}

void FFrameworkEditorPluginModule::OpenContentBrowserToFolder(const FString& FolderPath)
{
    FContentBrowserModule& ContentBrowserModule =
        FModuleManager::LoadModuleChecked<FContentBrowserModule>("ContentBrowser");

    TArray<FString> Folders;
    Folders.Add(FolderPath);

    ContentBrowserModule.Get().SyncBrowserToFolders(Folders);
}

///////////////////////////////////

///////////////////////////////////
// Module
///////////////////////////////////
#define LOCTEXT_NAMESPACE "FFrameworkEditorPluginModule"

void FFrameworkEditorPluginModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
	
	FFrameworkEditorPluginStyle::Initialize();
	FFrameworkEditorPluginStyle::ReloadTextures();

	FFrameworkEditorPluginCommands::Register();

    IConsoleManager::Get().RegisterConsoleCommand(
        TEXT("ModPakerProfiles.Refresh"),
        TEXT("Rebuilds the Mod Paker Profiles list"),
        FConsoleCommandDelegate::CreateRaw(this, &FFrameworkEditorPluginModule::RebuildModProfileList),
        ECVF_Default
    );

    RebuildModProfileList();
    RebuildPlayLevelList();
    RebuildEntryPointList();
	
	PluginCommands = MakeShareable(new FUICommandList);

	PluginCommands->MapAction(
		FFrameworkEditorPluginCommands::Get().CookContent,
		FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::CookButtonClicked),
		FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenPluginConfig,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenFrameworkConfig),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().BuildLighting,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::BuildLightingButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().BuildPaths,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::BuildPathsButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().BuildReflections,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::BuildReflectionsButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().BuildGeometry,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::BuildGeometryButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenCookedContent,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenCookedContentButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenStagedMods,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenStagedModsButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenPaks,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenPaksButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().CopyDiff,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::CopyDiffButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().AMPCopy,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::AutomatedModPakerCopy),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().AMPPak,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::AutomatedModPakerPak),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().AMPPlay,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::AutomatedModPakerPlay),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().AMPQueue,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::AutomatedModPakerQueue),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().AMPCreateNew,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::ClickCreateModProfile),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenMatInstanceEditor,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenMatInstEditor),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenWorldDataHelper,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenWorldDataHelper),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenStagedProfile,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenStagedProfileButtonClicked),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenTools,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenContentBrowserToTools),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenWorldDataImporter,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenWorldDataImporter),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().OpenObjectViewer,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OpenObjectViewer),
        FCanExecuteAction());

    PluginCommands->MapAction(
        FFrameworkEditorPluginCommands::Get().DeleteCooked,
        FExecuteAction::CreateRaw(this, &FFrameworkEditorPluginModule::OnDeleteCookedClicked),
        FCanExecuteAction());


    FEditorDelegates::OnMapOpened.AddRaw(
        this, &FFrameworkEditorPluginModule::OnMapChanged);

	UToolMenus::RegisterStartupCallback(FSimpleMulticastDelegate::FDelegate::CreateRaw(this, &FFrameworkEditorPluginModule::RegisterMenus));
}

void FFrameworkEditorPluginModule::OnMapChanged(const FString&, bool)
{
    RebuildModProfileList();
    RebuildPlayLevelList();
    RebuildEntryPointList();
}

void FFrameworkEditorPluginModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.

	UToolMenus::UnRegisterStartupCallback(this);

	UToolMenus::UnregisterOwner(this);

	FFrameworkEditorPluginStyle::Shutdown();

	FFrameworkEditorPluginCommands::Unregister();
}

void FFrameworkEditorPluginModule::RegisterMenus()
{
    // Owner will be used for cleanup in call to UToolMenus::UnregisterOwner
    FToolMenuOwnerScoped OwnerScoped(this);

    {
        UToolMenu* ToolbarMenu = UToolMenus::Get()->ExtendMenu("LevelEditor.LevelEditorToolBar.PlayToolBar");
        {
            /*FToolMenuSection& SectionPlay = ToolbarMenu->FindOrAddSection("Play"); // adds after "Platforms" button which is aka Turnkey or "PlayWorld.RepeatLastLaunch". Stupid name
            {
                // Cook
                //FToolMenuEntry& CookEntry = SectionPlay.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().CookContent));
                //CookEntry.SetCommandList(PluginCommands);
                // Config/Sound Copy
                //FToolMenuEntry& OpenCookedEntry = SectionPlay.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().CopyDiff));
                //OpenCookedEntry.SetCommandList(PluginCommands);
            }*/
            FToolMenuSection& Section = ToolbarMenu->FindOrAddSection("PluginTools");
            {
                // Build Buttons
                FToolMenuEntry& BuildLightingEntry = Section.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().BuildLighting));
                BuildLightingEntry.SetCommandList(PluginCommands);
                FToolMenuEntry& BuildReflectionsEntry = Section.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().BuildReflections));
                BuildReflectionsEntry.SetCommandList(PluginCommands);
                FToolMenuEntry& BuildGeometryEntry = Section.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().BuildGeometry));
                BuildGeometryEntry.SetCommandList(PluginCommands);
                FToolMenuEntry& BuildPathsEntry = Section.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().BuildPaths));
                BuildPathsEntry.SetCommandList(PluginCommands);

            }
            /*
            FToolMenuSection& Section2 = ToolbarMenu->FindOrAddSection("FolderShortcuts");
            {
                // Open Folders
                FToolMenuEntry& OpenCookedEntry = Section2.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().OpenCookedContent));
                OpenCookedEntry.SetCommandList(PluginCommands);
                FToolMenuEntry& OpenStagedEntry = Section2.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().OpenStagedMods));
                OpenStagedEntry.SetCommandList(PluginCommands);
                FToolMenuEntry& OpenPaksEntry = Section2.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().OpenPaks));
                OpenPaksEntry.SetCommandList(PluginCommands);
            }
            */
            /*
            FToolMenuSection& Section3 = ToolbarMenu->FindOrAddSection("FrameworkMisc");
            {
                

            }
            */
            FToolMenuSection& Section4 = ToolbarMenu->FindOrAddSection("AutomatedModPaker");
            {
                // Custom Cook
                FToolMenuEntry& CookEntry = Section4.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().CookContent));
                CookEntry.SetCommandList(PluginCommands);
                // Automated Mod Paker - Copy Button
                FToolMenuEntry& ButtonAMPCopy = Section4.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().AMPCopy));
                ButtonAMPCopy.SetCommandList(PluginCommands);
                // Automated Mod Paker - Create Pak button
                FToolMenuEntry& ButtonAMPPak = Section4.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().AMPPak));
                ButtonAMPPak.SetCommandList(PluginCommands);
                // Automated Mod Paker - Play button
                FToolMenuEntry& ButtonAMPPlay = Section4.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().AMPPlay));
                ButtonAMPPlay.SetCommandList(PluginCommands);
                // Automated Mod Paker - Queue button
                FToolMenuEntry& ButtonAMPQueue = Section4.AddEntry(FToolMenuEntry::InitToolBarButton(FFrameworkEditorPluginCommands::Get().AMPQueue));
                ButtonAMPQueue.SetCommandList(PluginCommands);

                // Automated Mod Paker - Profile Menu
                Section4.AddEntry(
                    FToolMenuEntry::InitWidget(
                        "ModPakerProfilesCombo",
                        SNew(SBox)
                        .WidthOverride(200.f)
                        [
                            BuildFrameworkComboWidget()
                        ],
                        FText::FromString("Mod Paker Profiles"),
                        true // no indent
                    )
                );

                // Dropdown Mod Profile Selector
                FToolMenuEntry Entry = FToolMenuEntry::InitComboButton(
                    "FrameworkDropdown",
                    FUIAction(),
                    FOnGetContent::CreateRaw(this, &FFrameworkEditorPluginModule::GenerateFrameworkMenu),
                    FText::FromString("Framework"),
                    FText::FromString("Framework Settings"),
                    FSlateIcon(FAppStyle::GetAppStyleSetName(), "LevelEditor.GameSettings")
                );

                // Automated Mod Paker - Framework Dropdown Menu
                Entry.StyleNameOverride = "CalloutToolbar";
                Section4.AddEntry(Entry);

                BuildPlayLevelComboWidget();
                RebuildModProfileList();
                RebuildPlayLevelList();
                RebuildEntryPointList();
            }

            
        }
    }
}
///////////////////////////////////

/*
   =====================
      Toolbar Buttons
   =====================
*/

void FFrameworkEditorPluginModule::BuildLightingButtonClicked()
{
    if (GEditor)
    {
        UWorld* World = GEditor->GetEditorWorldContext().World();
        if (World)
        {
            // Trigger Build Lighting Only
            FEditorBuildUtils::EditorBuild(World, FBuildOptions::BuildLighting);
        }
    }
}

void FFrameworkEditorPluginModule::BuildPathsButtonClicked()
{
    if (GEditor)
    {
        UWorld* World = GEditor->GetEditorWorldContext().World();
        if (World)
        {
            UEditorActorSubsystem* ActorSubsystem = GEditor->GetEditorSubsystem<UEditorActorSubsystem>();

            TArray<AActor*> AllActors;
            AllActors = ActorSubsystem->GetAllLevelActors();

            for (AActor* Actor : AllActors)
            {
                if (ARecastNavMesh* Recast = Cast<ARecastNavMesh>(Actor))
                {
                    ActorSubsystem->DestroyActor(Recast);
                }
            }

            FEditorBuildUtils::EditorBuild(World, FBuildOptions::BuildAIPaths);   
        }
    }
}

void FFrameworkEditorPluginModule::BuildGeometryButtonClicked()
{
    if (GEditor)
    {
        UWorld* World = GEditor->GetEditorWorldContext().World();
        if (World)
        {
            UEditorActorSubsystem* ActorSubsystem = GEditor->GetEditorSubsystem<UEditorActorSubsystem>();

            TArray<AActor*> AllActors;
            AllActors = ActorSubsystem->GetAllLevelActors();

            for (AActor* Actor : AllActors)
            {
                if (ARecastNavMesh* Recast = Cast<ARecastNavMesh>(Actor))
                {
                    ActorSubsystem->DestroyActor(Recast);
                }
            }

            FEditorBuildUtils::EditorBuild(World, FBuildOptions::BuildGeometry);
        }
    }
}

void FFrameworkEditorPluginModule::BuildReflectionsButtonClicked()
{
    if (GEditor)
    {
        UWorld* World = GEditor->GetEditorWorldContext().World();
        if (World)
        {
            // Cast GEditor to UEditorEngine to access BuildReflectionCaptures
            if (UEditorEngine* EditorEngine = Cast<UEditorEngine>(GEditor))
            {
                EditorEngine->BuildReflectionCaptures(World);
            }
        }
    }
}

void FFrameworkEditorPluginModule::OpenCookedContentButtonClicked()
{
    if (GEditor)
    {
        FString FolderPath = FPaths::ProjectSavedDir() / TEXT("Cooked/Windows/ReadyOrNot/");
        FPaths::MakeStandardFilename(FolderPath);
        FPaths::ConvertRelativePathToFull(FolderPath);

        UE_LOG(LogFrameworkEditorPlugin, Log, TEXT("Trying to open FolderPath: %s"), *FolderPath);

        if(IFileManager::Get().DirectoryExists(*FolderPath))
        {
            FPlatformProcess::ExploreFolder(*FolderPath);
            UE_LOG(LogFrameworkEditorPlugin, Log, TEXT("Success"));
        }
        else
        {
            UE_LOG(LogFrameworkEditorPlugin, Log, TEXT("Failed"));
        }
    }
}

void FFrameworkEditorPluginModule::OpenStagedModsButtonClicked()
{
    if (GEditor)
    {
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

        FString FolderPath = Settings->ModsStagingFolder.Path;
        FPaths::MakeStandardFilename(FolderPath);
        FPaths::ConvertRelativePathToFull(FolderPath);

        if (IFileManager::Get().DirectoryExists(*FolderPath))
        {
            FPlatformProcess::ExploreFolder(*FolderPath);
        }
        else if (ISettingsModule* SettingsModule = FModuleManager::GetModulePtr<ISettingsModule>("Settings"))
        {
            const FName Container = TEXT("Project");              // Game/Project settings
            const FName Category = TEXT("Plugins");                 // Matches GetCategoryName()
            const FName Section = UFrameworkPluginSettings::StaticClass()->GetFName();

            SettingsModule->ShowViewer(Container, Category, Section);

            UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Path doesn't exist for Staging folder"));
        }
    }
}

void FFrameworkEditorPluginModule::OpenStagedProfileButtonClicked()
{
    if (GEditor)
    {
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

        const FFrameworkPluginPakerModProfile* Profile = GetSelectedModProfile();

        if (!Profile)
        {
            return;
        }
        const FString Content = Settings->SimpleStaging ? TEXT("/Content") : TEXT("/ReadyOrNot/Content");
        const FString FolderPath = FPaths::Combine(Settings->ModsStagingFolder.Path, Profile->PakFileName.ToString());

        const FString FolderContentPath = FPaths::Combine(FolderPath, Content);
        //FPaths::MakeStandardFilename(FolderPath);
        //FPaths::ConvertRelativePathToFull(FolderPath);

        if (IFileManager::Get().DirectoryExists(*FolderContentPath))
        {
            FPlatformProcess::ExploreFolder(*FolderContentPath);
        }
        else if (IFileManager::Get().DirectoryExists(*FolderPath))
        {
            FPlatformProcess::ExploreFolder(*FolderPath);
        }
        else
        {
            UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Can't find that staged folder"));
        }
    }
}

void FFrameworkEditorPluginModule::OpenStagedModsFolder()
{
    if (GEditor)
    {
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

        FString FolderPath = Settings->ModsStagingFolder.Path;
        FPaths::MakeStandardFilename(FolderPath);
        //FPaths::ConvertRelativePathToFull(FolderPath);

        const FFrameworkPluginPakerModProfile* ModProfile = GetSelectedModProfile();

        const FString PakName = ModProfile->PakFileName.ToString();

        FolderPath = FPaths::Combine(FolderPath, PakName);

        if (IFileManager::Get().DirectoryExists(*FolderPath))
        {
            FPlatformProcess::ExploreFolder(*FolderPath);
        }
        else if (ISettingsModule* SettingsModule = FModuleManager::GetModulePtr<ISettingsModule>("Settings"))
        {
            const FName Container = TEXT("Project");              // Game/Project settings
            const FName Category = TEXT("Plugins");                 // Matches GetCategoryName()
            const FName Section = UFrameworkPluginSettings::StaticClass()->GetFName();

            SettingsModule->ShowViewer(Container, Category, Section);

            UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Path doesn't exist for Staging folder"));
        }
    }
}

void FFrameworkEditorPluginModule::OpenStagedModFolderName(const FName& Name)
{
    if (GEditor)
    {
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

        FString FolderPath = Settings->ModsStagingFolder.Path;
        FPaths::MakeStandardFilename(FolderPath);
        //FPaths::ConvertRelativePathToFull(FolderPath);

        const FFrameworkPluginPakerModProfile* ModProfile = GetSelectedModProfile();

        const FString PakName = ModProfile->PakFileName.ToString();

        FString StagingFolder = FPaths::Combine(FolderPath, PakName);
        FPaths::NormalizeDirectoryName(StagingFolder);

        if (IFileManager::Get().DirectoryExists(*StagingFolder))
        {
            FPlatformProcess::ExploreFolder(*StagingFolder);
        }
        else if (ISettingsModule* SettingsModule = FModuleManager::GetModulePtr<ISettingsModule>("Settings"))
        {
            const FName Container = TEXT("Project");              // Game/Project settings
            const FName Category = TEXT("Plugins");                 // Matches GetCategoryName()
            const FName Section = UFrameworkPluginSettings::StaticClass()->GetFName();

            SettingsModule->ShowViewer(Container, Category, Section);

            UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Path doesn't exist for %s"), *StagingFolder);
        }
    }
}

void FFrameworkEditorPluginModule::OpenPaksButtonClicked()
{
    if (GEditor)
    {
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

        FString FolderPath = Settings->ReadyOrNotPaksFolder.Path;
        FPaths::MakeStandardFilename(FolderPath);
        FPaths::ConvertRelativePathToFull(FolderPath);

        if (IFileManager::Get().DirectoryExists(*FolderPath))
        {
            FPlatformProcess::ExploreFolder(*FolderPath);
        }
        else if (ISettingsModule* SettingsModule = FModuleManager::GetModulePtr<ISettingsModule>("Settings"))
        {
            const FName Container = TEXT("Project");              // Game/Project settings
            const FName Category = TEXT("Plugins");                 // Matches GetCategoryName()
            const FName Section = UFrameworkPluginSettings::StaticClass()->GetFName();

            SettingsModule->ShowViewer(Container, Category, Section);

            UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Path doesn't exist for Paks folder"));
        }
    }
}

void FFrameworkEditorPluginModule::CopyDiffButtonClicked()
{
    CopyNonUassets(true);
}

void FFrameworkEditorPluginModule::CopyNonUassets(bool bPlaySound)
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
    const TArray<FDirectoryPath>& ScanPaths = Settings->PostCookDirectoriesToScan;
    const TArray<FName>& FileTypes = Settings->PostCookFileExtensionsToCopy;

    const FString ProjectPath = FPaths::ProjectDir();

    //UE_LOG(LogAutomatedModPaker, Warning, TEXT("ProjectPath: %s"), *ProjectPath);

    TArray<FString> RelativeFolders;    

    for (const FDirectoryPath& VirtualFolder : ScanPaths)
    {
        FString RealPath;
        const bool bConverted = FPackageName::TryConvertLongPackageNameToFilename(
            VirtualFolder.Path,
            RealPath,
            TEXT("") // no extension for folders
        );

        if (bConverted)
        {
            // Remove Project path
            const FString RelativePath = GetRelativeDiskPath(RealPath);
            if (RelativePath.Len() > 3)
            {
                UE_LOG(LogAutomatedModPaker, Warning, TEXT("Relative Path: %s"), *RelativePath);
                RelativeFolders.Add(RelativePath);
            }
            else
            {
                UE_LOG(LogAutomatedModPaker, Error, TEXT("Tried to copy non-uassets in this folder, but could not make it relative to the project directory, so skipped: %s"), *VirtualFolder.Path);
            }
        }
        else
        {
            UE_LOG(LogAutomatedModPaker, Error, TEXT("Tried to copy non-uassets in this folder, but could not find real disk location, so skipped: %s"), *VirtualFolder.Path);
        }
    }

    IFileManager& FileManager = IFileManager::Get();
    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    // Build extension lookup set once
    TSet<FString> Extensions;
    Extensions.Reserve(Settings->PostCookFileExtensionsToCopy.Num());

    for (const FName& ExtName : Settings->PostCookFileExtensionsToCopy)
    {
        //UE_LOG(LogAutomatedModPaker, Log, TEXT("ExtList: %s"), *ExtName.ToString().ToLower());
        Extensions.Add(ExtName.ToString().ToLower().Replace(TEXT("."),TEXT("")));
    }

    const FString ProjectName = FString(FApp::GetProjectName()) + TEXT("/");

    for (const FString& RelativeScanFolder : RelativeFolders)
    {
        const bool bStartsWith = RelativeScanFolder.StartsWith(ProjectName, ESearchCase::IgnoreCase);
        const FString RelativeScanFolderSource = bStartsWith ? RelativeScanFolder.RightChop(ProjectName.Len()) : RelativeScanFolder;

        const FString SourceDir = FPaths::Combine(ProjectPath, RelativeScanFolderSource);
        const FString DestDir = FPaths::Combine(
            FPaths::ProjectSavedDir(),
            TEXT("Cooked/Windows/"),
            RelativeScanFolder
        );

        if (!FileManager.DirectoryExists(*DestDir))
        {
            FileManager.MakeDirectory(*DestDir, true);
        }

        if (!PlatformFile.DirectoryExists(*SourceDir))
        {
            UE_LOG(LogAutomatedModPaker, Error, TEXT("SourceDir does not exist: %s"), *SourceDir);
            continue;
        }

        PlatformFile.IterateDirectoryRecursively(*SourceDir,
            [&](const TCHAR* FilenameOrDirectory, bool bIsDirectory)
            {
                if (bIsDirectory)
                {
                    return true;
                }

                const FString FilePath(FilenameOrDirectory);
                const FString FileName = FPaths::GetCleanFilename(FilePath);

                // Ignore Windows metadata files
                if (FileName.Equals(TEXT("desktop.ini"), ESearchCase::IgnoreCase))
                {
                    return true;
                }

                const FString FileExt = FPaths::GetExtension(FilePath, false).ToLower();

                if (!Extensions.Contains(FileExt))
                {
                    return true;
                }

                const FString RelativePath = FilePath.RightChop(SourceDir.Len() + 1);
                const FString DestFilePath = FPaths::Combine(DestDir, RelativePath);

                const FString DestFolder = FPaths::GetPath(DestFilePath);
                FileManager.MakeDirectory(*DestFolder, true);

                int32 ResultCode = FileManager.Copy(*DestFilePath, *FilePath, true, true);

                if (ResultCode != COPY_OK)
                {
                    UE_LOG(LogAutomatedModPaker, Error,
                        TEXT("Failed to copy %s to %s (code %d)"),
                        *FilePath, *DestFilePath, ResultCode);
                }
                else
                {
                    UE_LOG(LogAutomatedModPaker, Log,
                        TEXT("Copied %s -> %s"),
                        *FilePath, *DestFilePath);
                }

                return true;
            });
    }

    if (bPlaySound)
    {
        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/VR_ungrab_Cue.VR_ungrab_Cue"));
    }
    
}

void FFrameworkEditorPluginModule::OpenFrameworkConfig()
{
    if (ISettingsModule* SettingsModule = FModuleManager::GetModulePtr<ISettingsModule>("Settings"))
    {
        const FName Container = TEXT("Project");              // Game/Project settings
        const FName Category = TEXT("Plugins");                 // Matches GetCategoryName()
        const FName Section = UFrameworkPluginSettings::StaticClass()->GetFName();

        SettingsModule->ShowViewer(Container, Category, Section);
    }

    /* Open Widget
    const FString WidgetPath =
        TEXT("/Game/Mods/Tools/EUW_Config_QuickCook.EUW_Config_QuickCook");

    UEditorUtilityWidgetBlueprint* WidgetBP =
        LoadObject<UEditorUtilityWidgetBlueprint>(nullptr, *WidgetPath);

    if (!WidgetBP)
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to load Framework Settings widget."));
        return;
    }

    UEditorUtilitySubsystem* Subsystem =
        GEditor->GetEditorSubsystem<UEditorUtilitySubsystem>();

    if (!Subsystem)
    {
        return;
    }
    const FName TabID = "QuickCookConfig";

    if (!Subsystem->DoesTabExist(TabID))
    {
        Subsystem->SpawnAndRegisterTabWithId(WidgetBP, TabID);
    }
    */
}

void FFrameworkEditorPluginModule::OpenWorldDataHelper()
{

    // Open Widget
    const FString WidgetPath =
        TEXT("/Game/Mods/Tools/EUW_Tool_WorldDataHelper_Framework.EUW_Tool_WorldDataHelper_Framework");

    UEditorUtilityWidgetBlueprint* WidgetBP =
        LoadObject<UEditorUtilityWidgetBlueprint>(nullptr, *WidgetPath);

    if (!WidgetBP)
    {
        UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Failed to load WorldDataHelper widget."));
        return;
    }

    UEditorUtilitySubsystem* Subsystem =
        GEditor->GetEditorSubsystem<UEditorUtilitySubsystem>();

    if (!Subsystem)
    {
        return;
    }

    Subsystem->SpawnAndRegisterTab(WidgetBP);

    /*const FName TabID = "EUW_Tool_WorldDataHelper_Framework";

    if (!Subsystem->DoesTabExist(TabID))
    {
        Subsystem->SpawnAndRegisterTabWithId(WidgetBP, TabID);
    }*/
    
}

void FFrameworkEditorPluginModule::OpenMatInstEditor()
{

    // Open Widget
    const FString WidgetPath =
        TEXT("/Game/Mods/Tools/MaterialInstanceEditor/EUW_Tool_MaterialInstanceEditor_Instance.EUW_Tool_MaterialInstanceEditor_Instance");

    UEditorUtilityWidgetBlueprint* WidgetBP =
        LoadObject<UEditorUtilityWidgetBlueprint>(nullptr, *WidgetPath);

    if (!WidgetBP)
    {
        UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Failed to load Mat Inst Editor widget."));
        return;
    }

    UEditorUtilitySubsystem* Subsystem =
        GEditor->GetEditorSubsystem<UEditorUtilitySubsystem>();

    if (!Subsystem)
    {
        return;
    }

    Subsystem->SpawnAndRegisterTab(WidgetBP);

}

void FFrameworkEditorPluginModule::OpenWorldDataImporter()
{

    // Open Widget
    const FString WidgetPath =
        TEXT("/Game/Mods/Tools/EUW_Tool_WorldGenLoader.EUW_Tool_WorldGenLoader");

    UEditorUtilityWidgetBlueprint* WidgetBP =
        LoadObject<UEditorUtilityWidgetBlueprint>(nullptr, *WidgetPath);

    if (!WidgetBP)
    {
        UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Failed to load EUW_Tool_WorldGenLoader."));
        return;
    }

    UEditorUtilitySubsystem* Subsystem =
        GEditor->GetEditorSubsystem<UEditorUtilitySubsystem>();

    if (!Subsystem)
    {
        return;
    }

    Subsystem->SpawnAndRegisterTab(WidgetBP);

}

void FFrameworkEditorPluginModule::OpenObjectViewer()
{

    // Open Widget
    const FString WidgetPath =
        TEXT("/Game/Mods/Tools/EUW_Tool_ObjectViewer.EUW_Tool_ObjectViewer");

    UEditorUtilityWidgetBlueprint* WidgetBP =
        LoadObject<UEditorUtilityWidgetBlueprint>(nullptr, *WidgetPath);

    if (!WidgetBP)
    {
        UE_LOG(LogFrameworkEditorPlugin, Error, TEXT("Failed to load EUW_Tool_ObjectViewer."));
        return;
    }

    UEditorUtilitySubsystem* Subsystem =
        GEditor->GetEditorSubsystem<UEditorUtilitySubsystem>();

    if (!Subsystem)
    {
        return;
    }

    Subsystem->SpawnAndRegisterTab(WidgetBP);

}

void FFrameworkEditorPluginModule::OpenContentBrowserToTools()
{
    OpenContentBrowserToFolder(TEXT("/Game/Mods/Tools"));
}

void FFrameworkEditorPluginModule::OnDeleteCookedClicked()
{
    DeleteCookedFolder(false);
}

void FFrameworkEditorPluginModule::ClickCreateModProfile()
{
    UFrameworkPluginSettings* Settings = GetMutableDefault<UFrameworkPluginSettings>();
    const FString LevelName = GetCurrentLevelBaseName();

    if (LevelName.IsEmpty() || LevelName.StartsWith(TEXT("Untitled"), ESearchCase::IgnoreCase))
    {
        UE_LOG(LogAutomatedModPaker, Error, TEXT("Current map is Untitled or empty. Can't create Mod Profile"));
        return;
    }
    
    if (!GEditor) return;

    UWorld* World = GEditor->GetEditorWorldContext().World();

    if (!GetModProfileByName(FName(LevelName)))
    {
        FFrameworkPluginPakerModProfile NewProfile;
        NewProfile.PakFileName = FName(TEXT("pakchunk99-Mod_") + LevelName);
        NewProfile.Cooking.AutoAddMapsToCook.Add(World);
        NewProfile.Copying.AssetsToCopy.Add(World);

        Settings->ModPakagingProfiles.Add(FName(LevelName), NewProfile);
        Settings->SaveConfig();
        Settings->TryUpdateDefaultConfigFile();

        UE_LOG(LogAutomatedModPaker, Log, TEXT("Created a new map Mod Profile: %s"), *LevelName);
        RebuildModProfileList();

        OpenFrameworkConfig();
        
    }
    else
    {
        UE_LOG(LogAutomatedModPaker, Error, TEXT("Already found matching profile."));
    }
}


/*********** END Toolbar Buttons ************/


/*
   =====================
    Automated Mod Paker
   =====================
*/

/*********** Automated Copy * Automated Stage *************/
void FFrameworkEditorPluginModule::AutomatedModPakerCopy()
{
    if (!isCopying && !isCooking && !isPaking && !ActiveRunner.IsValid())
    {
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

        if (!Settings)
        {
            UE_LOG(LogAutomatedModPakerStaging, Error, TEXT(""));
            StageEnd(false, false);
            return;
        }

        const FString ModsStagingDirectory = Settings->ModsStagingFolder.Path;

        
        if (ModsStagingDirectory.Len() < 4)
        {
            const FString StopError = TEXT("Please set your Mods Staging Folder.\nThis should be a folder with write permsissions and no complex symbols or spaces in the path\nEtc: C:\\Files\\RonStagedMods\n\nDO NOT use the desktop or onedrive folders.");
            UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("%s"), *StopError);
            FMessageDialog::Open(
                EAppMsgType::Ok,
                FText::FromString(StopError)
            );
            OpenFrameworkConfig();
            StageEnd(false, false);
            return;
        }

        if (ModsStagingDirectory.Contains("onedrive"))
        {
            const FString StopError = TEXT("DO NOT use the desktop or onedrive folders as a Mod Staging Folder");
            UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("%s"), *StopError);
            FMessageDialog::Open(
                EAppMsgType::Ok,
                FText::FromString(StopError)
            );
            OpenFrameworkConfig();
            StageEnd(false, false);
            return;
        }

        const FFrameworkPluginPakerModProfile* ModProfile = GetSelectedModProfile();
        if (!ModProfile)
        {
            UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("Mod profile not found"));
            FMessageDialog::Open(
                EAppMsgType::Ok,
                FText::FromString("Mod profile not found!")
            );

            // Skip the rest if no valid mod profile
            StageEnd(false, false);
            return;
        }
        const FName ModProfileName = GetSelectedModProfileName();

        const FString PlatformName = TEXT("Windows");

        TArray<FString> RelativePaths;
        TPair<FString, FString> SourceAndDestinations;
        TArray<FCopyJob> Jobs;
        TArray<FCopyJob> RenameCopyJobs;
        
        UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("**********STAGING STARTED: %s**********"), *ModProfileName.ToString().ToUpper());
        FDateTime StartTime = FDateTime::UtcNow();

        if (Settings->SimpleStaging)
        {
            UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Simple Staging is enabled. Removing /ReadyOrNot before /Content paths in staged mod folder. /Engine content cannot be paked."));
        }

        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Laser_Push.Laser_Push"));
        /*********** Folder Pairs & Folder via Asset Pairs************/
        {
            // Find assets and their needed references folder paths
            TSet<FString> UniqueFolderReferences;
            for (TSoftObjectPtr Asset : ModProfile->Copying.AssetsToCopy)
            {
                GetReferencedFolders(Asset, UniqueFolderReferences);
            }

            TArray<FString> NeededFolderReferences;
            NeededFolderReferences = UniqueFolderReferences.Array(); //Back to an array we can work with.

            const UProjectPackagingSettings* PackagingSettings = GetDefault<UProjectPackagingSettings>();

            TArray<FString> ExclusionPaths;
            ExclusionPaths.Add(TEXT("/Engine")); // Maybe add as setting? Although you probally want specific files, so RenCopy is probally better anyway.
            ExclusionPaths.Add(TEXT("/Script"));

            // Add DirectoriesToNeverCook
            for (const FDirectoryPath& Directory : PackagingSettings->DirectoriesToNeverCook)
            {
                ExclusionPaths.AddUnique(Directory.Path);
            }

            /** Remove DirectoriesToNeverCook and ExclusionPaths from NeededFolderReferences */
            NeededFolderReferences.RemoveAll([&](const FString& RefPath)
                {
                    for (FString ExcludePath : ExclusionPaths)
                    {

                        // Case-insensitive
                        if (RefPath.Equals(ExcludePath, ESearchCase::IgnoreCase))
                        {
                            return true;
                        }

                        const FString FolderPrefix = ExcludePath + TEXT("/");

                        if (RefPath.StartsWith(FolderPrefix, ESearchCase::IgnoreCase))
                        {
                            return true;
                        }
                    }

                    return false;
                });

            // Skip referenced folders which dont exist
            NeededFolderReferences.RemoveAll([](const FString& Path)
                {
                    const bool bRemoved = !DoesLongPackageFolderExist(Path);
                    if (bRemoved) { UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("(Skipped copying) An asset was referenced here, but the directory can't be found: %s"), *Path) };
                    return bRemoved;
                });

            KeepShallowestPaths(NeededFolderReferences);

            TArray<FString> PathsToCopy = NeededFolderReferences; // Could probally reuse NeededFolderReferences, but this is more understandable.
            for (const FDirectoryPath& Directory : ModProfile->Copying.DirectoriesToCopy)
            {
                PathsToCopy.AddUnique(Directory.Path);
            }

            KeepShallowestPaths(NeededFolderReferences); // If array has \Game and \Game\Mods, only keep \Game etc

            for (const FString& NeededPath : NeededFolderReferences)
            {
                UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Needed Folders: %s"), *NeededPath);
                PathsToCopy.AddUnique(NeededPath);
            }

            // Convert virtual paths to relative to project disk paths which we can construct source/destination absolute paths with.
            for (const FString& VirtualPath : PathsToCopy)
            {
                // Convert virtual paths (\Game etc) to disk paths.
                FString RealPath;
                const bool bConverted = FPackageName::TryConvertLongPackageNameToFilename(
                    VirtualPath,
                    RealPath,
                    TEXT("") // no extension for folders
                );

                if (!bConverted) // If failed, RealPath will be "" too
                {
                    UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("Could not convert to disk path: %s"), *VirtualPath);
                    FMessageDialog::Open(
                        EAppMsgType::Ok,
                        FText::FromString(FString::Printf(TEXT("Could not convert to disk path: %s"), *VirtualPath))
                    );
                    StageEnd(false, false);
                }

                // Strip the project or engine disk path off the front.
                const FString RelativePath = GetRelativeDiskPath(RealPath);


                if (!RelativePath.IsEmpty())
                {
                    if ( !RelativePath.StartsWith("Engine/") )
                    {
                        RelativePaths.Add(RelativePath);
                        //UE_LOG(LogTemp, Log, TEXT("Added Dir: %s"), *RelativePath)
                    }
                    else
                    {
                        UE_LOG(LogTemp, Log, TEXT("Skipping /Engine Dir: %s"), *RelativePath);
                    }
                    
                }
                else
                {
                    UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("Could not make path relative: %s"), *RealPath);
                    FMessageDialog::Open(
                        EAppMsgType::Ok,
                        FText::FromString(FString::Printf(TEXT("Could not make path relative: %s"), *RealPath))
                    );
                    StageEnd(false, false);

                }

            }

            

            // Make source and destination pairs. Check if source exists.
            for (const FString RelPath : RelativePaths)
            {
                const FString SourcePath =
                    FPaths::Combine(
                        FPaths::ProjectDir(),
                        TEXT("Saved"),
                        TEXT("Cooked"),
                        PlatformName,
                        RelPath
                    );

                FString RelPathDest = RelPath;
                
                const FString ProjectName = FString(FApp::GetProjectName()) + TEXT("/");

                if (Settings->SimpleStaging && RelPathDest.StartsWith(ProjectName) )
                {
                    RelPathDest = RelPathDest.RightChop(ProjectName.Len());
                }

                const FString DestinationPath =
                    FPaths::Combine(
                        ModsStagingDirectory,
                        ModProfile->PakFileName.ToString(),
                        RelPathDest
                    );

                // skip missing folders
                const bool bSourceDirExists = FPaths::DirectoryExists(SourcePath);
                if (bSourceDirExists)
                {
                    UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Syncing Job: from %s   to   %s"), *SourcePath, *DestinationPath);
                    // Add to sync job
                    Jobs.Add({ SourcePath, DestinationPath });
                }
            }
        }


        /*********** Rename Copy Pairs ************/
        for (const FRenCopyFilePathPair& RenCopy : ModProfile->Copying.RenameCopyFiles)
        {
            
            const FString& SourcePathVirtual = RenCopy.Source.FilePath;
            const FString& DestinationPathVirtual = RenCopy.Destination.FilePath;



            if (SourcePathVirtual.Len() < 4 || DestinationPathVirtual.Len() < 4 || !SourcePathVirtual.StartsWith("/") || !DestinationPathVirtual.StartsWith("/"))
            {
                UE_LOG(LogAutomatedModPakerStaging, Warning, TEXT("RenCopy skipped malformed path/s: Dest %s Src %s"), *SourcePathVirtual, *DestinationPathVirtual);
                continue; 
            }

            
            // Virtual to full disk paths
            FString RealPathSource;
            const bool bConvertedSrc = FPackageName::TryConvertLongPackageNameToFilename(
                SourcePathVirtual,
                RealPathSource,
                TEXT("") // no extension for folders
            );

            FString RealPathDest;
            const bool bConvertedDest = FPackageName::TryConvertLongPackageNameToFilename(
                DestinationPathVirtual,
                    RealPathDest,
                    TEXT("") // no extension for folders
                    );

                    if (!bConvertedSrc || !bConvertedDest)
                    {
                        continue;
                    }

                    // Trim the full project or engine path off the starts.
                    const FString RelativePathSource = GetRelativeDiskPath(RealPathSource);
                    FString RelativePathDest = GetRelativeDiskPath(RealPathDest);

                    if (Settings->SimpleStaging && RelativePathDest.StartsWith("ReadyOrNot/"))
                    {
                        RelativePathDest = RelativePathDest.RightChop(11);
                    }


                    if (RelativePathSource.Len() < 4 || RelativePathDest.Len() < 4)
                    {
                        continue;
                    }

                    // Make source and destination pairs, without file extensions.
                    const FString SourcePath =
                        FPaths::Combine(
                            FPaths::ProjectDir(),
                            TEXT("Saved"),
                            TEXT("Cooked"),
                            PlatformName,
                            RelativePathSource
                        );
                    const FString DestinationPath =
                        FPaths::Combine(
                            ModsStagingDirectory,
                            ModProfile->PakFileName.ToString(),
                            RelativePathDest
                        );


                    UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("RenCopy Job: from %s   to   %s"), *SourcePath, *DestinationPath);
                    // Add to sync job
                    RenameCopyJobs.Add({ SourcePath, DestinationPath });
        }

        TArray<FString> IgnoredPaths;
        // Sync Ignore Paths
        if (ModProfile->Copying.bDeleteUnsyncedFolders)
        {
            for (const FDirectoryPath& IgnoredPath : ModProfile->Copying.DeleteUnsyncedIgnoredFolders)
            {

                const FString& VirtIgnoredPath = IgnoredPath.Path;

                if (VirtIgnoredPath.Len() < 4 || !VirtIgnoredPath.StartsWith("/"))
                {
                    continue;
                }

                // Virtual to full disk paths
                FString RealIgnoredPath;
                const bool bConvertedDest = FPackageName::TryConvertLongPackageNameToFilename(
                    VirtIgnoredPath,
                    RealIgnoredPath,
                    TEXT("") // no extension for folders
                );

                if (!bConvertedDest)
                {
                    continue;
                }

                // Trim the full project or engine path off the starts.
                FString RelativePathDest = GetRelativeDiskPath(RealIgnoredPath);

                if (Settings->SimpleStaging && RelativePathDest.StartsWith("ReadyOrNot/"))
                {
                    RelativePathDest = RelativePathDest.RightChop(11);
                }

                if (RelativePathDest.Len() < 4)
                {
                    continue;
                }

                // Make destination ignored path
                const FString DestIgnoredPath =
                    FPaths::Combine(
                        ModsStagingDirectory,
                        ModProfile->PakFileName.ToString(),
                        RelativePathDest
                    );


                UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Ignored for Delete Sync: %s"), *DestIgnoredPath);
                // Add to ignore list
                IgnoredPaths.Add(DestIgnoredPath);

                //Should probally fix the underlying logic on why /Engine gets deleted, but this works for now.
                if (DestIgnoredPath.EndsWith("/Engine/Content", ESearchCase::IgnoreCase))
                {
                    const FString FullEngine =
                        FPaths::Combine(
                            ModsStagingDirectory,
                            ModProfile->PakFileName.ToString(),
                            TEXT("/Engine")
                        );
                    IgnoredPaths.Add(FullEngine);
                }
            }
        }

        const FString DestinationRoot =
            FPaths::Combine(
                ModsStagingDirectory,
                ModProfile->PakFileName.ToString()
            );

        // Create runner
        ActiveRunner = FContentSyncRunner::Create();

        ActiveRunner->IgnoredDeletePaths = IgnoredPaths;
        ActiveRunner->DestinationRoot = DestinationRoot;
        ActiveRunner->bDeleteUnsynced = ModProfile->Copying.bDeleteUnsyncedFolders;
        ActiveRunner->RenameCopyJobs = RenameCopyJobs;
        ActiveRunner->ModProfileName = ModProfileName;
        
        // ****************** Start main sync job *********************
        isCopying = true;
        StartCopyUI(ModProfileName.ToString());
        
        UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Starting Folder Sync Jobs..."));
        ActiveRunner->RunAsync(
            Jobs,
            FContentSyncRunner::FOnProgress::CreateLambda(
                [](int32 Done, int32 Total)
                {
                    const int32 Percent = (Total > 0) ? (Done * 100) / Total : 0;
                    const FString ProgressText = FString::Printf(
                        TEXT("Syncing Directories.\nFinished %d of %d   %d%%"),
                        Done,
                        Total,
                        Percent
                    );
                    UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Copying folders to staged mod folder; Finished %d of %d   %d%%"), Done, Total, Percent);
                    FFrameworkEditorPluginModule::Get().UpdateCopyUI(ProgressText);
                }),
            FContentSyncRunner::FOnCompleted::CreateRaw(this, &FFrameworkEditorPluginModule::OnSyncCompleted)
        );
    }
    else
    {
        UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("Staging is already running!"));
    }
}

// Copy Folder Sync finished
void FFrameworkEditorPluginModule::OnSyncCompleted(bool bSuccess)
{
    if (bSuccess)
    {
        // Cleanup unsynced folders if bool enabled
        if (ActiveRunner->bDeleteUnsynced)
        {
            UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("bDeleteUnsynced = true; Deleting unsynced folders..."));
            UpdateCopyUI(TEXT("Deleting unsynced folders..."));
            ActiveRunner->PruneDestinationRoot();
        }
        // Copy rename copy pairs
        if (ActiveRunner->RenameCopyJobs.IsValidIndex(0))
        {
            UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("Rename Copy jobs in progress..."));
            UpdateCopyUI(TEXT("Rename Copy jobs in progress..."));
            ActiveRunner->RenameCopy();
        }
        UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("********** STAGING COMPLETED: %s **********"), *ActiveRunner->ModProfileName.ToString().ToUpper());
    }
    else
    {
        UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("!!!!!!!!!!! STAGING FAILED: %s !!!!!!!!!!!"), *ActiveRunner->ModProfileName.ToString().ToUpper());
    }
    const FString LocalTimeZone = FGenericPlatformMisc::GetTimeZoneId();
    FString Now = FText::AsTime(FDateTime::UtcNow(), EDateTimeStyle::Medium, LocalTimeZone).ToString();
    UE_LOG(LogAutomatedModPakerStaging, Log, TEXT("%s"), *Now);

    FinishCopyUI(bSuccess, ActiveRunner->ModProfileName);
    ActiveRunner = nullptr;
    StageEnd(bSuccess, false);
}

FString FFrameworkEditorPluginModule::GetRelativeDiskPath(FString& FullProjectPath)
{
    FString RelativePath;
    // Strip the project dir (also handles project plugins)
    if (FPaths::MakePathRelativeTo(FullProjectPath, *FPaths::ProjectDir()))
    {
        RelativePath =
            FPaths::Combine(
                FApp::GetProjectName(),
                FullProjectPath
            );
    } // Or engine dir
    else if (FPaths::MakePathRelativeTo(FullProjectPath, *FPaths::EngineDir()))
    {
        RelativePath =
            FPaths::Combine(
                TEXT("Engine"),
                FullProjectPath
            );

        if (RelativePath.EndsWith(TEXT("/Binaries/Win64")))
        {
            RelativePath = ""; // If it's this folder, then it failed successfully, so I make it fail.
        }
    } // Or Engine plugin dir
    else if (FPaths::MakePathRelativeTo(FullProjectPath, *FPaths::EnginePluginsDir()))
    {
        RelativePath =
            FPaths::Combine(
                TEXT("Engine"),
                TEXT("Plugins"),
                FullProjectPath
            );
    }

     return RelativePath;
}

void FFrameworkEditorPluginModule::KeepShallowestPaths(TArray<FString>& Paths)
{
    // Normalize first
    for (FString& Path : Paths)
    {
        FPaths::NormalizeDirectoryName(Path);
    }

    // Sort by length (shortest first)
    Paths.Sort([](const FString& A, const FString& B)
        {
            return A.Len() < B.Len();
        });

    TArray<FString> Result;

    for (const FString& Candidate : Paths)
    {
        bool bIsChild = false;

        for (const FString& Accepted : Result)
        {
            const FString Prefix = Accepted + TEXT("/");

            if (Candidate.Equals(Accepted, ESearchCase::IgnoreCase) ||
                Candidate.StartsWith(Prefix, ESearchCase::IgnoreCase))
            {
                bIsChild = true;
                break;
            }
        }

        if (!bIsChild)
        {
            Result.Add(Candidate);
        }
    }

    Paths = MoveTemp(Result);
}

void FFrameworkEditorPluginModule::GetReferencedFolders(
    const TSoftObjectPtr<UObject>& SoftObj,
    TSet<FString>& OutUniqueFolders
)
{
    if (!SoftObj.ToSoftObjectPath().IsValid())
    {
        return;
    }

    FAssetRegistryModule& AssetRegistryModule =
        FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");

    IAssetRegistry& AssetRegistry = AssetRegistryModule.Get();

    // Track visited packages (prevents infinite loops)
    TSet<FName> VisitedPackages;

    // Recursive lambda
    TFunction<void(FName)> GatherRecursive;
    GatherRecursive = [&](FName PackageName)
        {
            if (VisitedPackages.Contains(PackageName))
            {
                return;
            }

            VisitedPackages.Add(PackageName);

            // Convert package name to folder
            FString LongPackageName = PackageName.ToString();
            FString FolderPath = FPackageName::GetLongPackagePath(LongPackageName);

            // Append to provided set
            OutUniqueFolders.Add(FolderPath);

            // Get dependencies
            TArray<FName> Dependencies;
            AssetRegistry.GetDependencies(
                PackageName,
                Dependencies,
                UE::AssetRegistry::EDependencyCategory::Package
            );

            for (const FName& Dep : Dependencies)
            {
                GatherRecursive(Dep);
            }
        };

    FName RootPackage = *SoftObj.ToSoftObjectPath().GetLongPackageName();
    GatherRecursive(RootPackage);
}

/*********** -END COPY- *************/

/*********** Automated Pak *************/
void FFrameworkEditorPluginModule::AutomatedModPakerPak()
{
    if (!isPaking && !isCopying)
    {
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
        if (!Settings)
        {
            UE_LOG(LogAutomatedModPakerPaking, Error, TEXT("Could not get UFrameworkPluginSettings!"));
            PakEnd(false, false);
            return;
        }

        const FString GamePaksFolder = Settings->ReadyOrNotPaksFolder.Path;

        if (GamePaksFolder.Len() < 4)
        {
            const FString StopError = TEXT("Please set your Ready Or Not Paks Folder location.");
            UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("%s"), *StopError);
            FMessageDialog::Open(
                EAppMsgType::Ok,
                FText::FromString(StopError)
            );
            OpenFrameworkConfig();
            PakEnd(false, false);
            return;
        }

        FName ModProfileName = GetSelectedModProfileName();
        const FFrameworkPluginPakerModProfile* ModProfile = GetSelectedModProfile();

        if (!ModProfile)
        {
            UE_LOG(LogAutomatedModPakerPaking, Error, TEXT("No selected ModProfile!"));
            PakEnd(false, false);
            return;
        }
        isPaking = true;

        CurrentPakProfile = ModProfileName.ToString();
        CurrentPakName = ModProfile->PakFileName.ToString();

        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Floating_UI_Open-002.Floating_UI_Open-002"));
        UE_LOG(LogAutomatedModPakerPaking, Log, TEXT("********** PAKING STARTED: %s **********"), *CurrentPakProfile.ToUpper());

        const FString StagingPath = Settings->ModsStagingFolder.Path;
        const FString StagedModFolder = FPaths::Combine(StagingPath, CurrentPakName);
        const FString ListNameWithExt = TEXT("PakFileList.txt");
        const FString FileListPath = FPaths::Combine(FPaths::ProjectSavedDir(), ListNameWithExt);

        UE_LOG(LogAutomatedModPakerPaking, Log, TEXT("Writing ./Saved/PakFileList.txt"));
        if (!WriteFileListExcludingHash(FileListPath, StagedModFolder))
        {
            UE_LOG(LogAutomatedModPakerPaking, Error, TEXT("Could not write PakFileList.txt !"));
            PakEnd(false, false);
        }

        // Final pak path with filename and extension.
        const FString PakFile = FString::Printf(TEXT("%s.pak"), *CurrentPakName);

        const FString FullPakPath = FPaths::Combine(
            GamePaksFolder,
            PakFile
        );
        
        StartPakUI();

        RunUnrealPakAsync(
            FullPakPath,
            FileListPath,

            FOnPakProgress::CreateLambda(
                [this]( int32 Current, int32 Total)
                {
                    UpdatePakUIProgress(Current, Total);
                    //UE_LOG(LogAutomatedModPakerPaking, Warning, TEXT("Pak Progress: %d / %d"), Current, Total);
                }),

            FOnPakFinished::CreateRaw(
                this,
                &FFrameworkEditorPluginModule::OnPakFinishedHandler
            )
        );

    }
    else{ UE_LOG(LogAutomatedModPaker, Error, TEXT("Paking already!")); }
}

void FFrameworkEditorPluginModule::OnPakFinishedHandler(bool bSuccess)
{
    UE_LOG(LogAutomatedModPakerPaking, Log, TEXT("OnPakFinishedHandler"));
    if (bSuccess)
    {
        UE_LOG(LogAutomatedModPakerPaking, Warning, TEXT("Pak finished successfully"));
        UE_LOG(LogAutomatedModPakerPaking, Warning, TEXT("********** PAK COMPLETED: %s **********"), *CurrentPakProfile.ToUpper());
    }
    else
    {
        UE_LOG(LogAutomatedModPakerPaking, Error, TEXT("Pak failed"));
        UE_LOG(LogAutomatedModPakerPaking, Warning, TEXT("!!!!!!!!!!! PAKING FAILED: %s !!!!!!!!!!!"), *CurrentPakProfile.ToUpper());
    }

    const FString LocalTimeZone = FGenericPlatformMisc::GetTimeZoneId();
    FString Now = FText::AsTime(FDateTime::UtcNow(), EDateTimeStyle::Medium, LocalTimeZone).ToString();
    UE_LOG(LogAutomatedModPakerPaking, Log, TEXT("%s"), *Now);

    FinishPakUI(bSuccess);

    AsyncTask(ENamedThreads::GameThread, [this, bSuccess]()
        {
            PakEnd(bSuccess, true);
        });

}

void FFrameworkEditorPluginModule::RunUnrealPakAsync(
    const FString& FullPakPath,
    const FString& FileListPath,
    FOnPakProgress OnPakProgress,
    FOnPakFinished OnPakFinished)
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

    const FString UnrealPakExe =
        FPaths::Combine(FPaths::EngineDir(), TEXT("Binaries/Win64/UnrealPak.exe"));

    FString UseCompression = Settings->bUsePakCompression ? TEXT(" -compress") : TEXT("");

    FString OodleParams;

    if (Settings->bUseOodleCompression)
    {
        const FString OodleMethod =
            StaticEnum<EPakCompressionMethod>()->GetNameStringByValue(
                (int64)Settings->PakOodleCompressionMethod);

        const int32 OodleLevel = Settings->PakOodleCompressionLevel;

        OodleParams = FString::Printf(
            TEXT(" -compressionformats=Oodle -compressmethod=%s -compresslevel=%d"),
            *OodleMethod,
            OodleLevel
        );
    }

    const FString Params = FString::Printf(
        TEXT("\"%s\" -multiprocess -stdout -create=\"%s\"%s%s"),
        *FullPakPath,
        *FileListPath,
        *UseCompression,
        *OodleParams
    );

    UE_LOG(LogAutomatedModPakerPaking, Log, TEXT("Launching UnrealPak: %s %s"), *UnrealPakExe, *Params);

    ActivePakProcess = MakeShared<FMonitoredProcess>(UnrealPakExe, Params, true);

    FRegexPattern ProgressPattern(TEXT("Writing entries \\((\\d+)/(\\d+)\\)"));

    TSharedRef<int32> LastProgress = MakeShared<int32>(-1);

    ActivePakProcess->OnOutput().BindLambda(
        [ProgressPattern, OnPakProgress, LastProgress](const FString& Output)
        {
            // Log every pipe line
            UE_LOG(LogAutomatedModPakerPaking, Log, TEXT("%s"), *Output);

            FRegexMatcher Matcher(ProgressPattern, Output);

            if (Matcher.FindNext())
            {
                int32 Current = FCString::Atoi(*Matcher.GetCaptureGroup(1));
                int32 Total = FCString::Atoi(*Matcher.GetCaptureGroup(2));

                if (Current != *LastProgress)
                {
                    *LastProgress = Current;

                    OnPakProgress.ExecuteIfBound(Current, Total);

                    //UE_LOG(LogAutomatedModPakerPaking, Warning, TEXT("Pak progress: %d / %d"), Current, Total);
                }
            }
        });

    ActivePakProcess->OnCompleted().BindLambda(
        [OnPakFinished](int32 ReturnCode)
        {
            const bool bSuccess = (ReturnCode == 0);

            UE_LOG(LogAutomatedModPakerPaking, Log, TEXT("UnrealPak finished. ReturnCode: %d"), ReturnCode);

            OnPakFinished.ExecuteIfBound(bSuccess);
        });

    ActivePakProcess->Launch();
}

bool FFrameworkEditorPluginModule::WriteFileListExcludingHash(const FString& FileListPath, const FString& StagedFolderPath)
{
    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

    if (!Settings)
    {
        UE_LOG(LogTemp, Error, TEXT("Settings not found"));
        return false;
    }

    const bool isSimpleStaging = Settings->SimpleStaging;

    if (isSimpleStaging)
    {
        UE_LOG(LogTemp, Log, TEXT("Simple Staging is enabled, prepending /ReadyOrNot to mount paths. Cannot pak /Engine content."));
    }

    // Open output file for writing
    TUniquePtr<IFileHandle> FileHandle(PlatformFile.OpenWrite(*FileListPath));
    if (!FileHandle)
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to open file list for writing: %s"), *FileListPath);
        return false;
    }

    // Recursive lambda
    TFunction<void(const FString&)> WriteFilesRecursive;
    WriteFilesRecursive = [&](const FString& CurrentPath)
        {
            // Write files in this folder
            TArray<FString> FullFilePaths;
            PlatformFile.FindFiles(FullFilePaths, *CurrentPath, nullptr);

            for (const FString& FullPath : FullFilePaths)
            {
                if (FullPath.EndsWith(TEXT(".hash")))
                {
                    continue; // skip .hash files
                }

                // Make relative path by removing StagedFolderPath
                FString RelativePath = FullPath;
                if (RelativePath.StartsWith(StagedFolderPath))
                {
                    RelativePath = RelativePath.RightChop(StagedFolderPath.Len());
                }

                // Replace backslashes with forward slashes
                RelativePath = RelativePath.Replace(TEXT("\\"), TEXT("/"));
                FString Line;
                if (!isSimpleStaging)
                {
                    // Construct line: "<fullpath>" "../../../<relativepath>"
                    Line = FString::Printf(TEXT("\"%s\" \"../../..%s\"\n"), *FullPath, *RelativePath);
                }
                else
                {
                    // Construct simple staged line: "<fullpath>" "../../../ReadyOrNot/<relativepath>"
                    Line = FString::Printf(TEXT("\"%s\" \"../../../ReadyOrNot%s\"\n"), *FullPath, *RelativePath);
                }

                // Write line
                FTCHARToUTF8 Convert(*Line);
                FileHandle->Write((const uint8*)Convert.Get(), Convert.Length());
            }

            // Recurse into subdirectories
            PlatformFile.IterateDirectory(*CurrentPath, [&](const TCHAR* Path, bool bIsDirectory)
                {
                    if (bIsDirectory)
                    {
                        WriteFilesRecursive(Path);
                    }
                    return true; // continue iteration
                });
        };

    WriteFilesRecursive(StagedFolderPath);

    FileHandle->Flush();
    return true;
}
/*********** -END PAK- *************/

/*********** Automated Play *************/
void FFrameworkEditorPluginModule::AutomatedModPakerPlay()
{
    if (!isPaking)
    {
        PlayEnd(LaunchReadyOrNot(), true); 
    }
    else { PlayEnd(false, false); }
}

bool FFrameworkEditorPluginModule::LaunchReadyOrNot()
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

    FString PaksFolder = Settings->ReadyOrNotPaksFolder.Path;
    FPaths::NormalizeDirectoryName(PaksFolder);

    if (PaksFolder.Len() < 4 || !FPaths::DirectoryExists(PaksFolder))
    {
        const FString StopError = TEXT("Please set your Ready Or Not Paks Folder location.");
        UE_LOG(LogAutomatedModPaker, Error, TEXT("%s"), *StopError);
        FMessageDialog::Open(
            EAppMsgType::Ok,
            FText::FromString(StopError)
        );
        OpenFrameworkConfig();
        PlayEnd(false, false);
        return false;
    }

    // Walk up to the game root
    FString GameRoot = PaksFolder;
    FPaths::CollapseRelativeDirectories(GameRoot);

    // Remove /Content/Paks
    GameRoot = FPaths::GetPath(FPaths::GetPath(GameRoot));

    UE_LOG(LogAutomatedModPaker, Log, TEXT("GameRoot: %s"), *GameRoot);

    const TArray<FString>& ExecutablePaths = Settings->ExecutablePaths;

    // Candidate executables
    TArray<FString> Candidates;
    for (const FString& Path : ExecutablePaths)
    {
        Candidates.Add(FPaths::Combine(GameRoot, Path));
    }

    FString FoundExe;

    for (const FString& Exe : Candidates)
    {
        if (FPaths::FileExists(Exe))
        {
            FoundExe = Exe;
            break;
        }
    }

    if (FoundExe.IsEmpty())
    {
        UE_LOG(LogAutomatedModPaker, Error, TEXT("Could not locate ReadyOrNot executable."));
        PlayEnd(false, false);
        return false;
    }

    // Launch Parameters
    FString Params = TEXT("");

    if (PlayLevelComboBox.IsValid() && PlayLevelComboBox->GetSelectedItem().IsValid())
    {
        const FString LevelPath = FPaths::GetCleanFilename(*PlayLevelComboBox->GetSelectedItem().Get());

        if ( !LevelPath.IsEmpty() && !LevelPath.Equals(TEXT("null"), ESearchCase::IgnoreCase)  )
        {
            if (!LevelPath.Equals(TEXT("MainMenu_V2")))
            {
                Params = Params + TEXT(" -open=") + LevelPath;

                if (LevelPath.StartsWith(TEXT("RoN_Station_DLC"), ESearchCase::IgnoreCase) || LevelPath.Equals(TEXT("RoN_Station_Core"), ESearchCase::IgnoreCase))
                {
                    Params = Params + TEXT(" -game=lobby");
                }
                else
                {
                    Params = Params + TEXT(" -game=bs_coop");
                }

                if (EntryPointStrings.Num() > 0 && PlayLevelEntryPointComboBox.IsValid() && PlayLevelEntryPointComboBox->GetSelectedItem().IsValid())
                {
                    const FString SelectedOption = *PlayLevelEntryPointComboBox->GetSelectedItem().Get();
                    FString Key;
                    FString NiceName;

                    if (SelectedOption.Split(TEXT("&"), &Key, &NiceName) && !Key.IsEmpty()) {
                        Params = Params + TEXT(" -entry=") + Key;
                    }
                }

                if (Settings->bLoadLoadout)
                {
                    Params = Params + TEXT(" -loadout");
                }
            }
            else
            {
                // Do no params. Main menu should load.
            }
        }
    }


    if (Settings->bSetSteamToInvisible)
    {
        UE_LOG(LogTemp, Log, TEXT("Setting Steam status to invisible"));
        FPlatformProcess::LaunchURL(TEXT("steam://friends/status/invisible"), nullptr, nullptr);
    }

    UE_LOG(LogAutomatedModPaker, Log, TEXT("Launching: %s %s"), *FoundExe, *Params);

    FProcHandle Proc = FPlatformProcess::CreateProc(
        *FoundExe,
        *Params,
        true,   // detached
        false,
        false,
        nullptr,
        0,
        *FPaths::GetPath(FoundExe),
        nullptr
    );

    return Proc.IsValid();
}
/*********** -END PLAY- *************/

/*********** Automated Custom Cook *************/
void FFrameworkEditorPluginModule::CookButtonClicked()
{
    if (!isCooking && !isCopying)
    {
        UFrameworkPluginSettings* Settings = GetMutableDefault<UFrameworkPluginSettings>();
        UProjectPackagingSettings* ProjectPackagingSettings = GetMutableDefault<UProjectPackagingSettings>();

        bool bSaved = SaveAllDirtyPackagesWithDialog();

        if (!bSaved)
        {
            UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("Save dialog canceled."));
            CookEnd(false, false);
            return;
        }

        PlayEditorSound(TEXT("/Engine/EditorSounds/Notifications/CompileStart_Cue.CompileStart_Cue"));

        isCooking = true;

        UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("********** CUSTOM COOK STARTED **********"));
        StartCookUI();
        FDateTime StartTime = FDateTime::UtcNow();

        //************** Disable bShareMaterialShaderCode ************
        UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("Cooking Queued; Setting bShareMaterialShaderCode = False"));
        ProjectPackagingSettings->bShareMaterialShaderCode = false;


        // Do Mod Profile Automatic Cook Maps and Paths
        if (const FFrameworkPluginPakerModProfile* CurrentProfile = GetSelectedModProfile())
        {

            TArray<FSoftObjectPath> AutoCookObjects;
            const TArray<FDirectoryPath>& AutoCookFolders = CurrentProfile->Cooking.AutoAddDirectoriesToAlwaysCook;

            for (const TSoftObjectPtr<UWorld>& World : CurrentProfile->Cooking.AutoAddMapsToCook)
            {
                AutoCookObjects.Add(World.ToSoftObjectPath());
            }
            for (const TSoftObjectPtr<UObject>& Asset : CurrentProfile->Cooking.AutoAddAssetsToCook)
            {
                AutoCookObjects.Add(Asset.ToSoftObjectPath());
            }

            TArray<FFilePath>& MapsToCook = ProjectPackagingSettings->MapsToCook;
            TArray<FDirectoryPath>& DirectoriesToCook = ProjectPackagingSettings->DirectoriesToAlwaysCook;
            TArray<FFilePath>& RemoveFromCook = Settings->AutoAddedMapsToCook;
            TArray<FDirectoryPath>& RemoveFromCookDirs = Settings->AutoAddedDirectoriesToAlwaysCook;

            // Remove auto added maps from the last run.
            for (const FFilePath& PathToRemove : RemoveFromCook)
            {
                MapsToCook.RemoveAll([&](const FFilePath& Entry)
                    {
                        return Entry.FilePath == PathToRemove.FilePath;
                    });
            }
            // Remove auto added folders from the last run.
            for (const FDirectoryPath& PathToRemove : RemoveFromCookDirs)
            {
                DirectoriesToCook.RemoveAll([&](const FDirectoryPath& Entry)
                    {
                        return Entry.Path == PathToRemove.Path;
                    });
            }

            RemoveFromCook.Empty();
            RemoveFromCookDirs.Empty();

            // Auto add assets and worlds to "List of maps to include in a packaged build"
            for (const FSoftObjectPath& Object : AutoCookObjects)
            {
                FFilePath ObjectPath;
                ObjectPath.FilePath = Object.GetLongPackageName();

                // This is if MapsToCook.AddUnique will actually adds something
                if (!MapsToCook.ContainsByPredicate(
                    [&](const FFilePath& Entry)
                    {
                        return Entry.FilePath == ObjectPath.FilePath;
                    }))
                {

                    MapsToCook.Add(ObjectPath);
                    // Add to AutoAddedMapsToCook to cleanup at the end of this cook or the next.
                    // AddUnique
                    if (!RemoveFromCook.ContainsByPredicate(
                        [&](const FFilePath& Entry)
                        {
                            return Entry.FilePath == ObjectPath.FilePath;
                        }))
                    {
                        RemoveFromCook.Add(ObjectPath);
                    }
                }
            }
            for (const FDirectoryPath& Dir : AutoCookFolders)
            {

                // This is if DirectoriesToCook.AddUnique will actually adds something
                if (!DirectoriesToCook.ContainsByPredicate(
                    [&](const FDirectoryPath& Entry)
                    {
                        return Entry.Path == Dir.Path;
                    }))
                {

                    DirectoriesToCook.Add(Dir);
                    // Add to AutoAddedDirectoriesToAlwaysCook to cleanup at the end of this cook or the next.
                    // AddUnique
                    if (!RemoveFromCookDirs.ContainsByPredicate(
                        [&](const FDirectoryPath& Entry)
                        {
                            return Entry.Path == Dir.Path;
                        }))
                    {
                        RemoveFromCookDirs.Add(Dir);
                    }
                }
            }

            Settings->SaveConfig();
            Settings->TryUpdateDefaultConfigFile();
        }

        ProjectPackagingSettings->SaveConfig();
        ProjectPackagingSettings->TryUpdateDefaultConfigFile();

        UpdateCookUI(FString("Starting Cook..."));

        // Pre-delete ./Saved/Cooked/Windows/ Async so it doesn't block the editor
        if (Settings->bCustomCookPreDeleteCooked)
        {
            DeleteCookedFolder(true);
        }
        else
        {
            CustomCookStart();
        }
    }
    else 
    {
        UE_LOG(LogAutomatedModPakerCooking, Error, TEXT("Cook is already running!"));
    }
}

void FFrameworkEditorPluginModule::DeleteCookedFolder(bool continueCook)
{
    if (!continueCook && !DeleteNotification.IsValid())
    {
        StartDeleteUI();
    }
    if (continueCook)
    {
        UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("Deleting ./Saved/Cooked/Windows/ before cooking..."));
    }

    Async(EAsyncExecution::Thread, [continueCook]()
        {
            const FString CookedDir = FPaths::Combine(FPaths::ProjectSavedDir(), TEXT("Cooked/Windows"));

            if (!CookedDir.StartsWith(FPaths::EngineDir()), ESearchCase::IgnoreCase)
            {
                IFileManager& FileManager = IFileManager::Get();

                const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

                // Get all files and directories recursively
                TArray<FString> FoundFiles;
                TArray<FString> FoundDirectories;

                FileManager.FindFilesRecursive(FoundFiles, *CookedDir, TEXT("*.*"), true, false);
                FileManager.FindFilesRecursive(FoundDirectories, *CookedDir, TEXT("*"), false, true);

                // Delete files first
                for (const FString& File : FoundFiles)
                {
                    FileManager.Delete(*File, false, true);
                }

                // Delete directories (reverse order to avoid dependency issues)
                FoundDirectories.Sort([](const FString& A, const FString& B)
                    {
                        return A.Len() > B.Len();
                    });

                for (const FString& Dir : FoundDirectories)
                {
                    FileManager.DeleteDirectory(*Dir, false, true);
                }
            }

            if (continueCook)
            {
                AsyncTask(ENamedThreads::GameThread, []()
                    {
                        FFrameworkEditorPluginModule::Get().CustomCookStart();
                    });
            }
            else
            {
                AsyncTask(ENamedThreads::GameThread, []()
                    {
                        FFrameworkEditorPluginModule::Get().PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Click_on_Button_Cue.Click_on_Button_Cue"));
                        FFrameworkEditorPluginModule::Get().FinishDeleteUI();
                    });
            }
        });
}

void FFrameworkEditorPluginModule::CustomCookStart()
{
    UFrameworkPluginSettings* Settings = GetMutableDefault<UFrameworkPluginSettings>();

    FString ProjectPath = FPaths::GetProjectFilePath();

    // I'm using the direct cmd.exe to capture the output to the output log tab.
    FString UnrealExePath = FPaths::EngineDir() / TEXT("Binaries/Win64/UnrealEditor-Cmd.exe");

    FString CmdLine = FString::Printf(
        TEXT("\"%s\" -run=Cook -targetplatform=Windows -cook -unattended -log -skipstage"),
        *ProjectPath
    );

    //FPlatformProcess::Sleep(0.5f);

    void* ReadPipe = nullptr;
    void* WritePipe = nullptr;
    FPlatformProcess::CreatePipe(ReadPipe, WritePipe);

    FProcHandle ProcHandle = FPlatformProcess::CreateProc(
        *UnrealExePath,
        *CmdLine,
        true, true, false, nullptr, 0, nullptr, WritePipe
    );

    if (!ProcHandle.IsValid())
    {
        UE_LOG(LogAutomatedModPakerCooking, Error, TEXT("Failed to launch cook terminal."));
        CookEnd(false, false);
        return;
    }
  
    Async(EAsyncExecution::Thread, [this, ProcHandle, ReadPipe, Settings]() mutable
        {
            UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("Starting Cook..."));
            FString FullOutput;


            while (FPlatformProcess::IsProcRunning(ProcHandle))
            {
                FString Output = FPlatformProcess::ReadPipe(ReadPipe);
                if (!Output.IsEmpty())
                {
                    FullOutput += Output;
                    UE_LOG(LogAutomatedModPakerCooking, Display, TEXT("%s"), *Output);

                    // Find packages remaining lines //
                    FString PackagesRemaining;
                    TArray<FString> Lines;
                    Output.ParseIntoArrayLines(Lines);

                    for (int32 i = Lines.Num() - 1; i >= 0; --i)
                    {
                        const FString& Line = Lines[i];

                        if (Line.Contains(TEXT("Packages Remain")))
                        {

                            FString LeftPart, RightPart;
                            if (Line.Split(TEXT("Display:"), &LeftPart, &RightPart, ESearchCase::IgnoreCase, ESearchDir::FromEnd))
                            {
                                RightPart = RightPart.TrimStartAndEnd();
                                if (Line.Contains(TEXT("Remain 0")))
                                {
                                    PackagesRemaining = FString("Finishing up...");
                                }
                                else
                                {
                                    PackagesRemaining = RightPart.Replace(TEXT("Packages Remain"),TEXT("\nPackages Remain")).Replace(TEXT("Total"),TEXT("\nTotal"));
                                }
                                break;
                            }
                        }
                    }
                    // Update Progress widget
                    if (!PackagesRemaining.IsEmpty())
                    {
                        UpdateCookUI(PackagesRemaining);
                    }
                }
                FPlatformProcess::Sleep(0.1f);
            }

            // Final flush
            FString FinalOutput = FPlatformProcess::ReadPipe(ReadPipe);
            if (!FinalOutput.IsEmpty())
            {
                FullOutput += FinalOutput;
                UE_LOG(LogAutomatedModPakerCooking, Display, TEXT("%s"), *FinalOutput);
            }

            // Close pipe
            FPlatformProcess::ClosePipe(ReadPipe, nullptr);

            // Check exit code
            int32 ReturnCode = -1;
            FPlatformProcess::GetProcReturnCode(ProcHandle, &ReturnCode);

            FString LogFilePath = FPaths::ProjectSavedDir() / TEXT("RunUATOutput.log");
            FFileHelper::SaveStringToFile(FullOutput, *LogFilePath);
            UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("RunUAT output saved to %s"), *LogFilePath);

            // Detect success
            const bool bSuccess =
                ReturnCode == 0 &&
                (FullOutput.Contains(TEXT("Display: Success"), ESearchCase::IgnoreCase, ESearchDir::FromEnd));

            const FString TimePrefix = TEXT("Execution of commandlet took:");
            int32 TimeIndex = FullOutput.Find(TimePrefix, ESearchCase::IgnoreCase, ESearchDir::FromEnd);

            // Get time elapsed
            if (TimeIndex != INDEX_NONE)
            {
                // Find the end of the line
                int32 EndOfLineIndex = FullOutput.Find(TEXT("\n"), ESearchCase::IgnoreCase, ESearchDir::FromStart, TimeIndex);
                if (EndOfLineIndex == INDEX_NONE)
                {
                    EndOfLineIndex = FullOutput.Len(); // Fallback if no newline
                }

                FString CommandletTimeLine = FullOutput.Mid(TimeIndex, EndOfLineIndex - TimeIndex).TrimStartAndEnd();
                UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("%s"), *CommandletTimeLine);
            }
            else
            {
                UE_LOG(LogAutomatedModPakerCooking, Warning, TEXT("No Execution Time Line found in output."));
            }

            // Result
            if (bSuccess)
            {
                UE_LOG(LogAutomatedModPakerCooking, Warning, TEXT("Cook completed successfully. Exit code: %d"), ReturnCode);

            }
            else
            {
                UE_LOG(LogAutomatedModPakerCooking, Error, TEXT("Cook failed. Exit code: %d"), ReturnCode);
            }

            // Copy non-uassets
            if (Settings->bCustomCookCopyNonUassets)
            {
                CopyNonUassets(false);
            }

            // Finish up back on main thread. Some of this probally doesn't need to be in here.
            AsyncTask(ENamedThreads::GameThread, [this, bSuccess]()
                {
                    UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("Cooking done; Removing bShareMaterialShaderCode override"));
                    UProjectPackagingSettings* ProjectPackagingSettings = GetMutableDefault<UProjectPackagingSettings>();
                        
                    if (UFrameworkPluginSettings* Settings = GetMutableDefault<UFrameworkPluginSettings>())
                    {
                        TArray<FFilePath>& MapsToCook = ProjectPackagingSettings->MapsToCook;
                        TArray<FDirectoryPath>& DirectoriesToCook = ProjectPackagingSettings->DirectoriesToAlwaysCook;
                        TArray<FFilePath>& RemoveFromCook = Settings->AutoAddedMapsToCook;
                        TArray<FDirectoryPath>& RemoveFromCookDirs = Settings->AutoAddedDirectoriesToAlwaysCook;

                        // Remove auto added maps from the last run.
                        for (const FFilePath& PathToRemove : RemoveFromCook)
                        {
                            MapsToCook.RemoveAll([&](const FFilePath& Entry)
                                {
                                    return Entry.FilePath == PathToRemove.FilePath;
                                });
                        }
                        // Remove auto added folders from the last run.
                        for (const FDirectoryPath& PathToRemove : RemoveFromCookDirs)
                        {
                            DirectoriesToCook.RemoveAll([&](const FDirectoryPath& Entry)
                                {
                                    return Entry.Path == PathToRemove.Path;
                                });
                        }

                        RemoveFromCook.Empty();
                        RemoveFromCookDirs.Empty();

                        Settings->SaveConfig();
                        Settings->TryUpdateDefaultConfigFile();
                    }

                    ProjectPackagingSettings->bShareMaterialShaderCode = true;

                    ProjectPackagingSettings->SaveConfig();
                    ProjectPackagingSettings->TryUpdateDefaultConfigFile();


                    FinishCookUI(bSuccess);
                    CookEnd(bSuccess, true);
                });
        });
}

/*********** -END COOK- *************/

/******************** Progress Notifications *******************/
void FFrameworkEditorPluginModule::StartCookUI()
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
    const FSlateBrush* TaskIconBrush = FFrameworkEditorPluginStyle::Get().GetBrush("FrameworkEditorPlugin.CookContent");
    
    bool bKeepOpenOnSuccess = false;
    if (!isQueue)
    {
        bKeepOpenOnSuccess = !Settings->bCustomCookEndAutoCloseNotification;
    }

    FAsyncTaskNotificationConfig Config;
    Config.TitleText = FText::FromString("Cooking Content for Ready Or Not");
    Config.ProgressText = FText::FromString("Initializing...");
    Config.bCanCancel = false;
    Config.bKeepOpenOnSuccess = bKeepOpenOnSuccess;
    Config.bKeepOpenOnFailure = true;
    Config.Icon = TaskIconBrush;

    // Create the notification
    CookNotification = MakeUnique<FAsyncTaskNotification>(Config);
    
    // Set the hyperlink *after* creation
    if (CookNotification)
    {
        CookNotification->SetHyperlink(
            FSimpleDelegate::CreateLambda([]()
                {
                    // Open Output Log tab
                    FGlobalTabmanager::Get()->TryInvokeTab(FName("OutputLog"));
                }),
            FText::FromString("Show Output Log")
        );
    }
}

void FFrameworkEditorPluginModule::StartCopyUI(const FString& ProfileName)
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
    const FSlateBrush* TaskIconBrush = FFrameworkEditorPluginStyle::Get().GetBrush("FrameworkEditorPlugin.CookContent");

    const FString TitleText = TEXT("Staging Content for ") + ProfileName;
    //const FString HyperlinkText = "Open Staged Mod Folder: " + ProfileName;
    const FString HyperlinkText = "Show Output Log";

    FAsyncTaskNotificationConfig Config;
    Config.TitleText = FText::FromString(TitleText);
    Config.ProgressText = FText::FromString("Initializing...");
    Config.bCanCancel = false;
    Config.bKeepOpenOnSuccess = !isQueue;
    Config.bKeepOpenOnFailure = true;
    Config.Icon = TaskIconBrush;

    // Create the notification
    CopyNotification = MakeUnique<FAsyncTaskNotification>(Config);

    // Set the hyperlink *after* creation
    if (CopyNotification)
    {
        CopyNotification->SetHyperlink(
            FSimpleDelegate::CreateLambda([]()
                {
                    // Open Output Log tab
                    FGlobalTabmanager::Get()->TryInvokeTab(FName("OutputLog"));
                }),
            FText::FromString(HyperlinkText)
        );
    }
}

void FFrameworkEditorPluginModule::StartPakUI()
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
    const FSlateBrush* TaskIconBrush = FFrameworkEditorPluginStyle::Get().GetBrush("FrameworkEditorPlugin.CookContent");

    const FString TitleText = TEXT("Creating Pak ") + CurrentPakName;
    const FString HyperlinkText = "Show Output Log";

    FAsyncTaskNotificationConfig Config;
    Config.TitleText = FText::FromString(TitleText);
    Config.ProgressText = FText::FromString("Starting Pak Process...");
    Config.bCanCancel = true;
    Config.bKeepOpenOnSuccess = !isQueue;
    Config.bKeepOpenOnFailure = true;
    Config.Icon = TaskIconBrush;

    // Create the notification
    PakNotification = MakeUnique<FAsyncTaskNotification>(Config);

    // Set the hyperlink *after* creation
    if (PakNotification)
    {
        PakNotification->SetHyperlink(
            FSimpleDelegate::CreateLambda([]()
                {
                    FGlobalTabmanager::Get()->TryInvokeTab(FName("OutputLog"));
                }),
            FText::FromString(HyperlinkText)
        );
    }
}

void FFrameworkEditorPluginModule::StartQueueUI(const FString Action)
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
    const FSlateBrush* TaskIconBrush = FFrameworkEditorPluginStyle::Get().GetBrush("FrameworkEditorPlugin.CookContent");

    
    const FName ModProfile = GetSelectedModProfileName();
    const FString TitleText = TEXT("Queued Automation for ") + ModProfile.ToString();
    const FString HyperlinkText = "Open "+ ModProfile.ToString();

    FAsyncTaskNotificationConfig Config;
    Config.TitleText = FText::FromString(TitleText);
    Config.ProgressText = FText::FromString(Action);
    Config.bCanCancel = true;
    Config.bKeepOpenOnSuccess = !Settings->bQueueEndAutoCloseNotification;
    Config.bKeepOpenOnFailure = true;
    Config.Icon = TaskIconBrush;

    // Create the notification
    QueueNotification = MakeUnique<FAsyncTaskNotification>(Config);

    // Set the hyperlink *after* creation
    if (QueueNotification)
    {
        QueueNotification->SetHyperlink(
            FSimpleDelegate::CreateLambda([this, ModProfile]()
                {
                    FFrameworkEditorPluginModule::OpenStagedModFolderName(ModProfile);
                }),
            FText::FromString(HyperlinkText)
        );
    }
}

void FFrameworkEditorPluginModule::StartDeleteUI()
{
    const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();

    const FString TitleText = TEXT("Deleting Cooked folder");
    const FString ProgressText = TEXT("Deleting Asynchronously...");

    FAsyncTaskNotificationConfig Config;
    Config.TitleText = FText::FromString(TitleText);
    Config.ProgressText = FText::FromString(ProgressText);
    Config.bCanCancel = false;
    Config.bKeepOpenOnSuccess = false;
    Config.bKeepOpenOnFailure = false;

    // Create the notification
    DeleteNotification = MakeUnique<FAsyncTaskNotification>(Config);
}

void FFrameworkEditorPluginModule::OnPakCancel()
{
    UE_LOG(LogAutomatedModPakerPaking, Warning, TEXT("User cancelled UnrealPak"));

    FProcHandle ProcHandle;

    if (ActivePakProcess.IsValid())
    {
        ProcHandle = ActivePakProcess->GetProcessHandle();
    }

    // Finish UI immediately
    AsyncTask(ENamedThreads::GameThread, [this]()
        {
            OnPakFinishedHandler(false);
        });

    // Destroy process wrapper and kill UnrealPak off-thread
    Async(EAsyncExecution::Thread, [this, ProcHandle]() mutable
        {
            if (ActivePakProcess.IsValid())
            {
                ActivePakProcess.Reset(); // safe here
            }

            if (ProcHandle.IsValid())
            {
                UE_LOG(LogAutomatedModPakerPaking, Warning,
                    TEXT("UnrealPak killed asynchronously"));

                FPlatformProcess::TerminateProc(ProcHandle, true);
            }
        });
}

void FFrameworkEditorPluginModule::UpdateCookUI(const FString& Status)
{
    if (CookNotification)
    {
        CookNotification->SetProgressText(FText::FromString(Status));
    }

    //AsyncTask(ENamedThreads::GameThread, []()
    //    {
    //        FFrameworkEditorPluginModule::Get().TickQueueUI();
    //    });
}

void FFrameworkEditorPluginModule::UpdateCopyUI(const FString& ProgressText)
{
    if (CopyNotification)
    {
        CopyNotification->SetProgressText(FText::FromString(ProgressText));
    }
}

void FFrameworkEditorPluginModule::UpdatePakUI(const FString& ProgressText)
{
    if (PakNotification)
    {
        if (PakNotification->GetPromptAction() == EAsyncTaskNotificationPromptAction::Cancel)
        {
            OnPakCancel();
        }
        else
        {
            PakNotification->SetProgressText(FText::FromString(ProgressText));
        }

        
    }
}

void FFrameworkEditorPluginModule::UpdatePakUIProgress(int32 Current, int32 Total)
{
    if (!PakNotification.IsValid())
        return;

    if (PakNotification->GetPromptAction() == EAsyncTaskNotificationPromptAction::Cancel)
    {
        OnPakCancel();
    }
    else
    { 
        const float Percent = (Total > 0)
            ? (float)Current / (float)Total
            : 0.0f;

        const int32 PercentInt = FMath::RoundToInt(Percent * 100.f);

        const FString Bar = MakeProgressBar(Percent);

        FString Text = FString::Printf(
            TEXT("%s %d%%\nWriting entries %d / %d"),
            *Bar,
            PercentInt,
            Current,
            Total
        );

        PakNotification->SetProgressText(FText::FromString(Text));
    }
}

void FFrameworkEditorPluginModule::UpdateQueueUI(const FString Status)
{
    if (!QueueNotification.IsValid())
        return;

    QueueNotification->SetProgressText(FText::FromString(Status));
}


void FFrameworkEditorPluginModule::FinishCookUI(bool bSuccess)
{
    if (CookNotification)
    {
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
        const FString LocalTimeZone = FGenericPlatformMisc::GetTimeZoneId();

        UpdateCookUI(TEXT("Finishing up..."));

        if (bSuccess && Settings->bCustomCookEndHyperlinkOpenCookedContent)
        {
            CookNotification->SetHyperlink(
                FSimpleDelegate::CreateLambda([this]()
                    {
                        // Open Output Log tab
                        OpenCookedContentButtonClicked();
                    }),
                FText::FromString("Open Cooked Folder")
            );
        }

        CookNotification->SetComplete(
            bSuccess ? FText::FromString("Cooking completed successfully.") :
            FText::FromString("Cooking failed. See Output Log."),
            FText::AsTime(FDateTime::UtcNow(), EDateTimeStyle::Medium, LocalTimeZone),
            bSuccess
        );
        if (bSuccess)
        {
            UE_LOG(LogAutomatedModPakerCooking, Log, TEXT("**********CUSTOM COOK COMPLETED**********"));
        }
        else 
        {
            UE_LOG(LogAutomatedModPakerCooking, Error, TEXT("!!!!!!!!! CUSTOM COOK FAILED !!!!!!!!!"));
        }
    }
}

void FFrameworkEditorPluginModule::FinishCopyUI(const bool bSuccess, FName ModProfileName)
{
    if (CopyNotification)
    {
        
        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
        const FString LocalTimeZone = FGenericPlatformMisc::GetTimeZoneId();

        const FString MsgTitle = FString::Printf(
            TEXT("Staging %s %s."),
            *ModProfileName.ToString(),
            bSuccess ? TEXT("successful") : TEXT("failed. See Output Log")
        );
        const FString Hyperlink = FString::Printf(
            TEXT("Open %s Folder."),
            *ModProfileName.ToString()
        );

        if (bSuccess)
        {
            CopyNotification->SetHyperlink(
                FSimpleDelegate::CreateLambda([this, ModProfileName]()
                    {
                        // Open Output Log tab
                        OpenStagedModFolderName(ModProfileName);
                    }),
                FText::FromString(Hyperlink)
            );
        }

        CopyNotification->SetComplete(
            FText::FromString(MsgTitle),
            FText::AsTime(FDateTime::UtcNow(), EDateTimeStyle::Medium, LocalTimeZone),
            bSuccess
        );
    }
}

void FFrameworkEditorPluginModule::FinishPakUI(const bool bSuccess)
{
    if (PakNotification)
    {
        /*const FString Bar = MakeProgressBar(100.0f);
        FString Text = FString::Printf(
            TEXT("%s 100%%\nFinishing..."),
            *Bar
        );

        UpdatePakUI(Text);*/

        const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
        const FString LocalTimeZone = FGenericPlatformMisc::GetTimeZoneId();

        const FString MsgTitle = FString::Printf(
            TEXT("Paking %s %s."),
            *CurrentPakProfile,
            bSuccess ? TEXT("successful") : TEXT("failed. See Output Log")
        );

        if (bSuccess)
        {
            PakNotification->SetHyperlink(
                FSimpleDelegate::CreateLambda([this]()
                    {
                        // Open Output Log tab
                        OpenPaksButtonClicked();
                    }),
                FText::FromString("Open Paks Folder.")
            );
        }

        PakNotification->SetComplete(
            FText::FromString(MsgTitle),
            FText::AsTime(FDateTime::UtcNow(), EDateTimeStyle::Medium, LocalTimeZone),
            bSuccess
        );
    }
    else
    {
        UE_LOG(LogAutomatedModPakerPaking, Warning, TEXT("PakNotification not exist"));
    }
}

void FFrameworkEditorPluginModule::FinishQueueUI(bool bSuccess)
{
    if (QueueNotification)
    {
        const FString LocalTimeZone = FGenericPlatformMisc::GetTimeZoneId();

        const FString Status = TEXT("Finishing up...");
        UpdateQueueUI(Status);

        QueueNotification->SetComplete(
            bSuccess ? FText::FromString("Queue complete.") :
            FText::FromString("Queue Failed/Canceled."),
            FText::AsTime(FDateTime::UtcNow(), EDateTimeStyle::Medium, LocalTimeZone),
            bSuccess
        );
    }
}

void FFrameworkEditorPluginModule::FinishDeleteUI()
{
    if (DeleteNotification)
    {
        DeleteNotification->SetComplete(
            FText::FromString("Deleted Cooked"),
            FText::FromString("Deleting ./Saved/Cooked/Windows/ done."),
            true
        );
        DeleteNotification = nullptr;
    }
}

/******************** -END UI NOTIFICATIONS- *******************/

/******************** Queue *******************/

void FFrameworkEditorPluginModule::CookEnd(const bool bSuccess, const bool bFinal)
{
    if (bSuccess) // Good
    {
        PlayEditorSound(TEXT("/Engine/EditorSounds/Notifications/CompileSuccess.CompileSuccess"));
    }
    else if (bFinal) // Bad Final
    {
        PlayEditorSound(TEXT("/Engine/EditorSounds/Notifications/CompileFailed.CompileFailed"));
    }
    else { // Bad Early
        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Invalid_Action.Invalid_Action"));
    }

    isCooking = false;
    if (isQueue) 
    { 
        bQueueCookDone = true;
        AutomatedModPakerQueueNext(bSuccess); 
    }
}

void FFrameworkEditorPluginModule::StageEnd(const bool bSuccess, const bool bFinal)
{
    if (bSuccess) // Good
    {
        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Laser_Pull.Laser_Pull"));
    }
    else if (bFinal) // Bad Final
    {
        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Invalid_Action.Invalid_Action"));
    }
    else { // Bad Early
        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Invalid_Action.Invalid_Action"));
    }

    isCopying = false;

    if (isQueue) 
    { 
        bQueueCopyDone = true;
        AutomatedModPakerQueueNext(bSuccess); 
    }
}

void FFrameworkEditorPluginModule::PakEnd(const bool bSuccess, const bool bFinal)
{

    AsyncTask(ENamedThreads::GameThread, [this, bSuccess]()
        {
            if (bSuccess)
            {
                PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Gizmo_Handle_Clicked.Gizmo_Handle_Clicked"));
            }
            else
            {
                PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Invalid_Action.Invalid_Action"));
            }

            isPaking = false;
            if (isQueue) 
            { 
                bQueuePakDone = true;
                AutomatedModPakerQueueNext(bSuccess); 
            }
        });

}

void FFrameworkEditorPluginModule::PlayEnd(const bool bSuccess, const bool bFinal)
{
    if (bSuccess) // Good
    {
        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Enter_Simulate.Enter_Simulate"));
    }
    else if (bFinal) // Bad Final
    {
        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Invalid_Action.Invalid_Action"));
    }
    else { // Bad Early
        PlayEditorSound(TEXT("/Engine/VREditor/Sounds/UI/Invalid_Action.Invalid_Action"));
    }

    if (isQueue) 
    { 
        bQueuePlayDone = true;
        AutomatedModPakerQueueNext(bSuccess); 
    }
}

void FFrameworkEditorPluginModule::AutomatedModPakerQueue()
{
    if (!isCooking && !isCopying && !isPaking && !isQueue)
    {
        if (GetSelectedModProfile())
        {
            UFrameworkPluginSettings* Settings =
                GetMutableDefault<UFrameworkPluginSettings>();

            if (Settings->bQueueCook)
            {
                bQueueCookDone = false;
                bQueueCopyDone = false;
                bQueuePakDone = false;
                bQueuePlayDone = false;
                isQueue = true;
                StartQueueUI(TEXT("Cooking..."));
                CookButtonClicked();
            }
            else if (Settings->bQueueStage)
            {
                bQueueCookDone = true;
                bQueueCopyDone = false;
                bQueuePakDone = false;
                bQueuePlayDone = false;
                isQueue = true;
                StartQueueUI(TEXT("Staging..."));
                AutomatedModPakerCopy();
            }
            else if (Settings->bQueuePak)
            {
                bQueueCookDone = true;
                bQueueCopyDone = true;
                bQueuePakDone = false;
                bQueuePlayDone = false;
                isQueue = true;
                StartQueueUI(TEXT("Paking..."));
                AutomatedModPakerPak();
            }
            else if (Settings->bQueuePlay)
            {
                bQueueCookDone = true;
                bQueueCopyDone = true;
                bQueuePakDone = true;
                bQueuePlayDone = false;
                isQueue = true;
                StartQueueUI(TEXT("Playing..."));
                AutomatedModPakerPlay();
            }
            else
            {
                UE_LOG(LogAutomatedModPaker, Error, TEXT("Queue has nothing to do. From the toolbar \"Framework\" menu, turn on some Queue checkboxes."));

                const FString StopError = TEXT("Queue has nothing to do. From the toolbar \"Framework\" menu, turn on some Queue checkboxes.");
                UE_LOG(LogAutomatedModPakerStaging, Error, TEXT("%s"), *StopError);
                FMessageDialog::Open(
                    EAppMsgType::Ok,
                    FText::FromString(StopError)
                );
            }

        }
        else
        {
            UE_LOG(LogAutomatedModPaker, Error, TEXT("No profile selected."));
            const FString StopError = TEXT("No profile selected.");
            UE_LOG(LogAutomatedModPaker, Error, TEXT("%s"), *StopError);
            FMessageDialog::Open(
                EAppMsgType::Ok,
                FText::FromString(StopError)
            );
        }
    }
    else
    {
        UE_LOG(LogAutomatedModPaker, Error, TEXT("Automated Mod Paker in progress"));
    }
}

void FFrameworkEditorPluginModule::AutomatedModPakerQueueNext(const bool bSuccess)
{
    bool bCancel = false;
    if (QueueNotification)
    {
        bCancel = QueueNotification->GetPromptAction() == EAsyncTaskNotificationPromptAction::Cancel;
    }

    if (bSuccess && !bCancel)
    {
        UFrameworkPluginSettings* Settings =
            GetMutableDefault<UFrameworkPluginSettings>();

        if (!bQueueCopyDone)
        {
            if (Settings->bQueueStage)
            {
                UE_LOG(LogAutomatedModPaker, Log, TEXT("Queue Stage"));
                UpdateQueueUI(TEXT("Staging..."));
                AutomatedModPakerCopy();
                return;
            }
        }
        else if (!bQueuePakDone)
        {
            if (Settings->bQueuePak)
            {
                UE_LOG(LogAutomatedModPaker, Log, TEXT("Queue Pak"));
                UpdateQueueUI(TEXT("Paking..."));
                AutomatedModPakerPak();
                return;
            }
        }
        else if (!bQueuePlayDone && Settings->bQueuePlay)
        {
            UE_LOG(LogAutomatedModPaker, Log, TEXT("Queue Play"));
            UpdateQueueUI(TEXT("Paking..."));
            AutomatedModPakerPlay();
            return;
        }
        isQueue = false;
        FinishQueueUI(bSuccess);
        UE_LOG(LogAutomatedModPaker, Log, TEXT("Queue Finished"));
    }
    else
    {
        isQueue = false;
        const bool bIsFinish = bSuccess && !bCancel;
        FinishQueueUI(bIsFinish);
        UE_LOG(LogAutomatedModPaker, Error, TEXT("Queue Failed or Cancelled"));
    }
}

/******************** -END Queue- *******************/

// Drop out "Framework" menu
TSharedRef<SWidget> FFrameworkEditorPluginModule::GenerateFrameworkMenu()
{
    if (!FrameworkWidget.IsValid())
    {
        FMenuBuilder MenuBuilder(true, PluginCommands);

        UFrameworkPluginSettings* Settings =
            GetMutableDefault<UFrameworkPluginSettings>();

        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenPluginConfig);

        MenuBuilder.BeginSection("GameLaunchOptions", LOCTEXT("GameLaunchOptions", "Game Launch Options"));
        //UE_LOG(LogAutomatedModPaker, Log, TEXT("BuildPlayLevelComboWidget"));

        MenuBuilder.AddWidget(
            SNew(SBox)
            .WidthOverride(130.f)
            [
                BuildPlayLevelComboWidget()
            ],
            FText::FromString("Level to Play")
        );

        RebuildPlayLevelList();

        MenuBuilder.AddWidget(
            SNew(SBox)
            .WidthOverride(130.f)
            [
                BuildPlayLevelEntryPointsComboWidget()
            ],
            FText::FromString("Entry Point")
        );

        RebuildEntryPointList();

        MenuBuilder.AddMenuEntry(
            FText::FromString("Open Loadout Menu"),
            FText::FromString("Load loadout menu before map.\n-loadout param and ? loadout url "),
            FSlateIcon(
                FFrameworkEditorPluginStyle::GetStyleSetName(),
                "FrameworkEditorPlugin.Loadout"
            ),
            FUIAction(
                FExecuteAction::CreateLambda([Settings]()
                    {
                        Settings->bLoadLoadout = !Settings->bLoadLoadout;
                        Settings->SaveConfig();
                    }),
                FCanExecuteAction(),
                FIsActionChecked::CreateLambda([Settings]()
                    {
                        return Settings->bLoadLoadout;
                    })
            ),
            NAME_None,
            EUserInterfaceActionType::ToggleButton
        );
        MenuBuilder.EndSection();

        MenuBuilder.BeginSection("AutomatedModPaker", LOCTEXT("AutomatedModPaker", "Automated Mod Paker"));
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().AMPCreateNew);

        MenuBuilder.AddMenuEntry(
            FText::FromString("Queue Cook"),
            FText::FromString("When clicking the AMP Queue button, start from the highest checked, or end when reached if unchecked."),
            FSlateIcon(
                FFrameworkEditorPluginStyle::GetStyleSetName(),
                "FrameworkEditorPlugin.CookContent"
            ),
            FUIAction(
                FExecuteAction::CreateLambda([Settings]()
                    {
                        Settings->bQueueCook = !Settings->bQueueCook;
                        Settings->SaveConfig();
                    }),
                FCanExecuteAction(),
                FIsActionChecked::CreateLambda([Settings]()
                    {
                        return Settings->bQueueCook;
                    })
            ),
            NAME_None,
            EUserInterfaceActionType::ToggleButton
        );

        MenuBuilder.AddMenuEntry(
            FText::FromString("Queue Stage"),
            FText::FromString("When clicking the AMP Queue button, start from the highest checked, or end when reached if unchecked."),
            FSlateIcon(
                FFrameworkEditorPluginStyle::GetStyleSetName(),
                "FrameworkEditorPlugin.AMPCopy"
            ),
            FUIAction(
                FExecuteAction::CreateLambda([Settings]()
                    {
                        Settings->bQueueStage = !Settings->bQueueStage;
                        Settings->SaveConfig();
                    }),
                FCanExecuteAction(),
                FIsActionChecked::CreateLambda([Settings]()
                    {
                        return Settings->bQueueStage;
                    })
            ),
            NAME_None,
            EUserInterfaceActionType::ToggleButton
        );

        MenuBuilder.AddMenuEntry(
            FText::FromString("Queue Pak"),
            FText::FromString("When clicking the AMP Queue button, start from the highest checked, or end when reached if unchecked."),
            FSlateIcon(
                FFrameworkEditorPluginStyle::GetStyleSetName(),
                "FrameworkEditorPlugin.AMPPak"
            ),
            FUIAction(
                FExecuteAction::CreateLambda([Settings]()
                    {
                        Settings->bQueuePak = !Settings->bQueuePak;
                        Settings->SaveConfig();
                    }),
                FCanExecuteAction(),
                FIsActionChecked::CreateLambda([Settings]()
                    {
                        return Settings->bQueuePak;
                    })
            ),
            NAME_None,
            EUserInterfaceActionType::ToggleButton
        );

        MenuBuilder.AddMenuEntry(
            FText::FromString("Queue Play"),
            FText::FromString("When clicking the AMP Queue button, start from the highest checked, or end when reached if unchecked."),
            FSlateIcon(
                FFrameworkEditorPluginStyle::GetStyleSetName(),
                "FrameworkEditorPlugin.AMPPlay"
            ),
            FUIAction(
                FExecuteAction::CreateLambda([Settings]()
                    {
                        Settings->bQueuePlay = !Settings->bQueuePlay;
                        Settings->SaveConfig();
                    }),
                FCanExecuteAction(),
                FIsActionChecked::CreateLambda([Settings]()
                    {
                        return Settings->bQueuePlay;
                    })
            ),
            NAME_None,
            EUserInterfaceActionType::ToggleButton
        );
        MenuBuilder.EndSection();

        /*
        =====================
            BOOL TOGGLES
        =====================
        */

        /*MenuBuilder.AddMenuEntry(
            FText::FromString("Enable Feature A"),
            FText::FromString("Toggles Feature A"),
            FSlateIcon(),
            FUIAction(
                FExecuteAction::CreateLambda([Settings]()
                    {
                        Settings->bEnableFeatureA = !Settings->bEnableFeatureA;
                        Settings->SaveConfig();
                    }),
                FCanExecuteAction(),
                FIsActionChecked::CreateLambda([Settings]()
                    {
                        return Settings->bEnableFeatureA;
                    })
            ),
            NAME_None,
            EUserInterfaceActionType::ToggleButton
        );

        MenuBuilder.EndSection();*/

        /*
        =====================
            STRING COMBO
        =====================
        */

        MenuBuilder.BeginSection("FolderShortcuts", LOCTEXT("FolderShortcuts", "Folder Shortcuts"));
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenCookedContent);
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenStagedMods);
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenPaks);
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenStagedProfile);
        MenuBuilder.EndSection();

        MenuBuilder.BeginSection("Tools", LOCTEXT("Tools", "Tools"));
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenMatInstanceEditor);
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenWorldDataHelper);
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenWorldDataImporter);
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenObjectViewer);
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().OpenTools);
        MenuBuilder.EndSection();

        MenuBuilder.BeginSection("Misc", LOCTEXT("Misc", "Misc"));
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().CopyDiff);
        MenuBuilder.AddMenuEntry(FFrameworkEditorPluginCommands::Get().DeleteCooked);
        MenuBuilder.EndSection();

        TSharedRef<SWidget> MenuWidget = MenuBuilder.MakeWidget();

        FrameworkWidget = SNew(SBox)
            .MinDesiredWidth(300.f)   // <- increase width here
            [
                MenuWidget
            ];
    }
    return FrameworkWidget.ToSharedRef();
}

void FFrameworkEditorPluginModule::RebuildModProfileList()
{
    ModProfileStrings.Empty();

    UFrameworkPluginSettings* FrameworkSettings =
        GetMutableDefault<UFrameworkPluginSettings>();

    TArray<FName> Profiles;
    FrameworkSettings->ModPakagingProfiles.GetKeys(Profiles);

    for (const FName& Profile : Profiles)
    {
        FString ProfileString = Profile.ToString();
        ModProfileStrings.Add(MakeShared<FString>(ProfileString));
    }
    
    if (ModProfileComboBox.IsValid())
    {
        ModProfileComboBox->RefreshOptions();
    }

    ApplyAutoSelection();
}

void FFrameworkEditorPluginModule::RebuildPlayLevelList()
{
    PlayLevelPathStrings.Empty();

    UFrameworkPluginSettings* FrameworkSettings =
        GetMutableDefault<UFrameworkPluginSettings>();

    TArray<FString> Levels;
    AddAllWorlds(Levels);
    Levels.Sort([](const FString& A, const FString& B)
        {
            return FPaths::GetBaseFilename(A).Compare(
                FPaths::GetBaseFilename(B),
                ESearchCase::IgnoreCase
            ) < 0;
        });


    const FString CurrentLevelName = GetCurrentLevelName();

    for (int32 i = 0; i < Levels.Num(); ++i)
    {
        if (FPaths::GetBaseFilename(Levels[i]).Equals(CurrentLevelName, ESearchCase::IgnoreCase))
        {
            const FString CurrentLevel = Levels[i];
            Levels.RemoveAt(i);
            Levels.Insert(CurrentLevel, 0);
            break;
        }
    }

    TArray<FString> FullLevels = FrameworkSettings->DefaultLevelsList;
    FullLevels.Append(Levels);

    for (const FString& Level : FullLevels)
    {
        PlayLevelPathStrings.Add(MakeShared<FString>(Level));
    }

    if (PlayLevelComboBox.IsValid())
    {
        //UE_LOG(LogFrameworkEditorPlugin, Log, TEXT("PlayLevelComboBox valid"));
        PlayLevelComboBox->RefreshOptions();

        TSharedPtr<FString> SelectedItem;

        for (const TSharedPtr<FString>& Item : PlayLevelPathStrings)
        {
            if (FPaths::GetBaseFilename(*Item).Equals(CurrentLevelName, ESearchCase::IgnoreCase))
            {
                SelectedItem = Item;
                //UE_LOG(LogFrameworkEditorPlugin, Log, TEXT("Matched Item: %s"), **Item);
                break;
            }
            else
            {
                //UE_LOG(LogFrameworkEditorPlugin, Log, TEXT("Did not match: %s %s"), **Item, *CurrentLevelName);
            }
        }

        if (SelectedItem.IsValid())
        {
            PlayLevelComboBox->SetSelectedItem(SelectedItem);
        }
        else if (PlayLevelPathStrings.Num() > 0)
        {
            PlayLevelComboBox->SetSelectedItem(PlayLevelPathStrings[0]);
        }
    }
}

void FFrameworkEditorPluginModule::RebuildEntryPointList()
{
    EntryPointStrings.Empty();

    UFrameworkPluginSettings* FrameworkSettings =
        GetMutableDefault<UFrameworkPluginSettings>();

    FAssetRegistryModule& AssetRegistryModule =
        FModuleManager::LoadModuleChecked<FAssetRegistryModule>("AssetRegistry");
    IAssetRegistry& AssetRegistry = AssetRegistryModule.Get();

    if (PlayLevelComboBox.IsValid() && PlayLevelComboBox.Get()->GetSelectedItem().IsValid())
    {
        const FString SelectedLevel = FPaths::GetBaseFilename(*PlayLevelComboBox.Get()->GetSelectedItem().Get());

        //UE_LOG(LogAutomatedModPaker, Log, TEXT("SelectedLevel: %s"), *SelectedLevel);

        if (!SelectedLevel.Equals(TEXT("null"),ESearchCase::IgnoreCase) && !SelectedLevel.IsEmpty() )
        {
            TArray<FAssetData> MLDAssets;
            AssetRegistry.GetAssetsByClass(UModLevelData::StaticClass()->GetClassPathName(), MLDAssets, true);

            FARFilter AssetFilter;
            AssetFilter.PackagePaths = { FrameworkSettings->MapSelectSearchPathFilter };
            AssetFilter.bRecursivePaths = true;
            AssetFilter.bRecursiveClasses = true;
            AssetFilter.ClassPaths.Add(UModLevelData::StaticClass()->GetClassPathName());

            AssetRegistry.RunAssetsThroughFilter(MLDAssets, AssetFilter);

            for (const FAssetData& Asset : MLDAssets)
            {
                if (UModLevelData* MLD = Cast<UModLevelData>(Asset.GetAsset()) )
                {
                    // Find level match
                    const FString MLDfilename = MLD->LevelName.ToString();
                    if (!MLDfilename.Equals(SelectedLevel, ESearchCase::IgnoreCase) )
                    {
                        //UE_LOG(LogAutomatedModPaker, Log, TEXT("Not matched Level: %s MLD: %s"), *SelectedLevel, *MLDfilename)
                        continue;
                    }

                    //UE_LOG(LogAutomatedModPaker, Log, TEXT("Matched Level: %s MLD: %s"), *SelectedLevel, *MLDfilename);
                    // EntryPoints
                    TArray<FEntryPoint> EntryPoints = MLD->Data.EntryPoints;

                    // Add Floors.EntryPoints
                    for (FLevelFloor& Floor : MLD->Data.Floors)
                    {
                        for (FEntryPoint& Entry : Floor.EntryPoints)
                        {
                            EntryPoints.Add(Entry);
                        }
                    }

                    // Add combobox shared strings
                    for (FEntryPoint& EntryPoint : EntryPoints)
                    {

                        const FString EntryString = EntryPoint.Tag.ToString() + TEXT("&") + EntryPoint.Name.ToString();
                        //UE_LOG(LogAutomatedModPaker, Log, TEXT("Added Entrypoint Shared String: %s "), *EntryString);
                        EntryPointStrings.Add(MakeShared<FString>(EntryString));
                    }

                    if (PlayLevelEntryPointComboBox.IsValid())
                    {
                        PlayLevelEntryPointComboBox->RefreshOptions();

                        if (EntryPointStrings.Num() > 0)
                        {
                            PlayLevelEntryPointComboBox->SetSelectedItem(EntryPointStrings[0]);
                            //UE_LOG(LogAutomatedModPaker, Log, TEXT("Auto Select; Selected [0]"));
                        }
                        else { //UE_LOG(LogAutomatedModPaker, Log, TEXT("Auto Select; No options")); 
                        }
                    }
                    else {
                        //UE_LOG(LogAutomatedModPaker, Log, TEXT("Auto Select; PlayLevelEntryPointComboBox not valid yet"));
                    }

                    // Break loop, finish function
                    return;
                }
            }
        }
        else
        {
            UE_LOG(LogAutomatedModPaker, Log, TEXT("SelectedLevel empty or null"));
        }
    }
    else
    {UE_LOG(LogAutomatedModPaker, Log, TEXT("PlayLevelComboBox not valid or selected")); }
}

void FFrameworkEditorPluginModule::ApplyAutoSelection()
{
    if (ModProfileStrings.Num() == 0)
        return;

    UFrameworkPluginSettings* Settings =
        GetMutableDefault<UFrameworkPluginSettings>();

    const FString CurrentLevelBase = GetCurrentLevelBaseName();
    const FString CurrentLevel = GetCurrentLevelName();

    TSharedPtr<FString> MatchByLevel;
    TSharedPtr<FString> MatchByConfig;

    for (const TSharedPtr<FString>& ProfileStr : ModProfileStrings)
    {
        const FString BaseProfile = FPaths::GetBaseFilename(*ProfileStr);

        if (BaseProfile == CurrentLevelBase)
        {
            MatchByLevel = ProfileStr;
        }
        else if (BaseProfile == CurrentLevel)
        {
            MatchByLevel = ProfileStr;
        }

        if (*ProfileStr == Settings->LastSelectedModProfile)
        {
            MatchByConfig = ProfileStr;
        }
    }

    TSharedPtr<FString> FinalSelection;

    if (MatchByLevel.IsValid())
    {
        FinalSelection = MatchByLevel;
    }
    else if (MatchByConfig.IsValid())
    {
        FinalSelection = MatchByConfig;
    }
    else
    {
        //FinalSelection = ModProfileStrings[0];
    }

    if (FinalSelection.IsValid())
    {
        const FFrameworkPluginPakerModProfile *Profile = GetModProfileByName(FName(*FinalSelection.Get()));
        if (Profile && Profile->AutoSelectProfile)
        {
            Settings->LastSelectedModProfile = *FinalSelection;
            Settings->SaveConfig();
        }

        if (ModProfileComboBox.IsValid())
        {
            ModProfileComboBox->SetSelectedItem(FinalSelection);
        }
    }
}

TSharedRef<SWidget> FFrameworkEditorPluginModule::BuildFrameworkComboWidget()
{
    return SAssignNew(ModProfileComboBox,
        SComboBox<TSharedPtr<FString>>)
        .OptionsSource(&ModProfileStrings)

        .OnGenerateWidget_Lambda([](TSharedPtr<FString> InItem)
            {
                return SNew(STextBlock)
                    .Text(FText::FromString(
                        FPaths::GetBaseFilename(*InItem)
                    ));
            })

        .OnSelectionChanged_Lambda([this](TSharedPtr<FString> NewSelection, ESelectInfo::Type)
            {
                if (!NewSelection.IsValid())
                    return;

                UFrameworkPluginSettings* Settings =
                    GetMutableDefault<UFrameworkPluginSettings>();

                // Save Last Selected Profile if profile allows it
                const FFrameworkPluginPakerModProfile* Profile = GetSelectedModProfile();
                if (Profile && Profile->AutoSelectProfile)
                {
                    Settings->LastSelectedModProfile = *NewSelection;
                    Settings->SaveConfig();
                }

                // Update Level to play if it matches the profile.
                {
                    for (const TSharedPtr<FString>& PlayLevelOption : PlayLevelPathStrings)
                    {
                        FString MapName = FPaths::GetCleanFilename(*PlayLevelOption);
                        FString ProfileName = *NewSelection.Get();

                        MapName.RemoveFromStart("RoN_");
                        MapName.RemoveFromEnd("_Day_Core");
                        MapName.RemoveFromEnd("_Night_Core");
                        MapName.RemoveFromEnd("_Core");

                        ProfileName.RemoveFromStart("RoN_");
                        ProfileName.RemoveFromEnd("_Day_Core");
                        ProfileName.RemoveFromEnd("_Night_Core");
                        ProfileName.RemoveFromEnd("_Core");

                        if (MapName.Equals(ProfileName, ESearchCase::IgnoreCase))
                        {
                            PlayLevelComboBox.Get()->SetSelectedItem(PlayLevelOption);
                            break;
                        }
                    }
                }
            })

        [
            SNew(STextBlock)
                .Text_Lambda([this]()
                    {
                        if (ModProfileComboBox.IsValid() && ModProfileComboBox->GetSelectedItem().IsValid())
                        {
                            // Display whatever the combo box has selected
                            return FText::FromString(FPaths::GetBaseFilename(*ModProfileComboBox->GetSelectedItem()));
                        }

                        return FText::FromString(TEXT("null"));
                        // Fallback to saved setting if nothing selected yet
                        //const UFrameworkPluginSettings* Settings = GetDefault<UFrameworkPluginSettings>();
                        //return FText::FromString(FPaths::GetBaseFilename(Settings->LastSelectedModProfile));
                    })
        ];
}



TSharedRef<SWidget> FFrameworkEditorPluginModule::BuildPlayLevelComboWidget()
{
    return SAssignNew(PlayLevelComboBox,
        SComboBox<TSharedPtr<FString>>)
        .OptionsSource(&PlayLevelPathStrings)

        .OnGenerateWidget_Lambda([](TSharedPtr<FString> InItem)
            {
                return SNew(STextBlock)
                    .Text(FText::FromString(
                        FPaths::GetBaseFilename(*InItem)
                    ));
            })

        .OnSelectionChanged_Lambda([this](TSharedPtr<FString> NewSelection, ESelectInfo::Type)
            {
                // Update Entry Points combo box
                RebuildEntryPointList();
            })

        [
            SNew(STextBlock)
                .Text_Lambda([this]()
                    {
                        if (PlayLevelComboBox.IsValid() && PlayLevelComboBox->GetSelectedItem().IsValid())
                        {
                            // Display whatever the combo box has selected
                            return FText::FromString(FPaths::GetCleanFilename(*PlayLevelComboBox->GetSelectedItem()));
                        }

                        return FText::FromString(TEXT("null"));
                    })
        ];
}

TSharedRef<SWidget> FFrameworkEditorPluginModule::BuildPlayLevelEntryPointsComboWidget()
{
    return SAssignNew(PlayLevelEntryPointComboBox,
        SComboBox<TSharedPtr<FString>>)
        .OptionsSource(&EntryPointStrings)

        .OnGenerateWidget_Lambda([](TSharedPtr<FString> InItem)
            {
                const FString Option = *InItem.Get();

                FString Tag;
                FString NiceName;
                if (Option.Split(TEXT("&"), &Tag, &NiceName))
                {
                    return SNew(STextBlock)
                        .Text(FText::FromString(NiceName)
                        );;
                }

                return SNew(STextBlock)
                    .Text(FText::FromString(Option)
                    );
            })

        .OnSelectionChanged_Lambda([this](TSharedPtr<FString> NewSelection, ESelectInfo::Type)
            {
                if (!NewSelection.IsValid())
                    return;
            })

        [
            SNew(STextBlock)
                .Text_Lambda([this]()
                    {
                        if (PlayLevelEntryPointComboBox.IsValid() && PlayLevelEntryPointComboBox->GetSelectedItem().IsValid())
                        {
                            // Display whatever the combo box has selected
                            const FString SelectedString = *PlayLevelEntryPointComboBox->GetSelectedItem();

                            FString Tag;
                            FString NiceName;
                            if (SelectedString.Split(TEXT("&"), &Tag, &NiceName))
                            {
                                return FText::FromString(NiceName);
                            }

                            return FText::FromString(SelectedString);
                        }

                        return FText::FromString(TEXT("null"));
                    })
        ];
}


#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FFrameworkEditorPluginModule, FrameworkEditorPlugin)