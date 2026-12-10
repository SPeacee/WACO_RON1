// FrameworkPluginSettings.cpp
#include "FrameworkPluginSettings.h"
#include "FrameworkEditorPlugin.h"

UFrameworkPluginSettings::UFrameworkPluginSettings()
{
    ModsStagingFolder.Path = TEXT("/");
    ReadyOrNotPaksFolder.Path = TEXT("/");

    PostCookDirectoriesToScan.Add({ TEXT("/Config/Difficulties") });
    PostCookDirectoriesToScan.Add({ TEXT("/Game/Mods") });
}

void UFrameworkPluginSettings::PostInitProperties()
{
    Super::PostInitProperties();

    // Only modify the class default object
    if (!HasAnyFlags(RF_ClassDefaultObject))
        return;

    EnsureExampleProfiles();
}

void UFrameworkPluginSettings::EnsureExampleProfiles()
{
    if (ModPakagingProfiles.Num() > 0)
        return;

    FFrameworkPluginPakerModProfile ExampleMap;
    ExampleMap.PakFileName = TEXT("pakchunk99-Mod_ExampleMap");

    ExampleMap.AutoSelectProfile = false;

    ExampleMap.Cooking.AutoAddMapsToCook.Add(
        TSoftObjectPtr<UWorld>(
            FSoftObjectPath(TEXT("/Game/Mods/Template/Levels/RoN_ExampleMap.RoN_ExampleMap"))
        )
    );

    ExampleMap.Copying.AssetsToCopy.Add(
        TSoftObjectPtr<UObject>(
            FSoftObjectPath(TEXT("/Game/Mods/Template/Levels/RoN_ExampleMap.RoN_ExampleMap"))
        )
    );

    ModPakagingProfiles.Add(TEXT("ExampleMap"), ExampleMap);
}

#if WITH_EDITOR
void UFrameworkPluginSettings::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
    Super::PostEditChangeProperty(PropertyChangedEvent);

    //UE_LOG(LogTemp, Warning, TEXT("Property changed: %s"),*PropertyChangedEvent.GetPropertyName().ToString());

    const FName PropertyName = PropertyChangedEvent.GetPropertyName();

    if (PropertyName == GET_MEMBER_NAME_CHECKED(UFrameworkPluginSettings, ModPakagingProfiles))
    {
        
        // Save config if needed
        SaveConfig();

        //UE_LOG(LogTemp, Log, TEXT("Mod Pakaging Profiles Changed"));

        // Toolbar refresh function
        FFrameworkEditorPluginModule::Get().RebuildModProfileList();

    }
    else if (PropertyName == TEXT("RenameCopyFiles") || PropertyName == TEXT("FilePath"))
    {
        for (TPair<FName, FFrameworkPluginPakerModProfile>& ProfilePair : ModPakagingProfiles)
        {
            FFrameworkPluginPakerModProfile& Profile = ProfilePair.Value;

            for (FRenCopyFilePathPair& Pair : Profile.Copying.RenameCopyFiles)
            {
                FString& Src = Pair.Source.FilePath;
                FString& Dst = Pair.Destination.FilePath;

                if (Src.IsEmpty() && !Dst.IsEmpty())
                {
                    Src = Dst;
                    continue;
                }

                if (!Src.IsEmpty() && Dst.IsEmpty())
                {
                    Dst = Src;
                }
            }
        }
        SaveConfig();
    }
    else
    {
        SaveConfig();
    }
}
#endif