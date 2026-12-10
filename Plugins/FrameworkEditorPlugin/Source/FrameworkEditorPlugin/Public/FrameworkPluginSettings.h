// Copyright Epic Games, Inc. All Rights Reserved.
#if WITH_EDITOR
#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "FrameworkPluginPakerModProfile.h"
#include "FrameworkPluginSettings.generated.h"


UENUM(BlueprintType)
enum class EPakCompressionMethod : uint8
{
    Kraken UMETA(DisplayName = "Kraken", ToolTip = "Kraken --- High compression with good decode speed, the usual default."),
    Mermaid UMETA(DisplayName = "Mermaid", ToolTip = "Mermaid --- Less compression and faster decode speed; effective when CPU usage is limited or on platforms with less CPU power."),
    Selkie UMETA(DisplayName = "Selkie", ToolTip = "Selkie --- Even less compression and faster than Mermaid."),
    Leviathan UMETA(DisplayName = "Leviathan", ToolTip = "Leviathan --- More compression and slower to decode than Kraken.")
};

UENUM(BlueprintType)
enum class EGameLaunchGamemode : uint8
{
    bs_coop UMETA(DisplayName = "Barricaded Suspects"),
    free UMETA(DisplayName = "Freemode"),
    null UMETA(DisplayName = "Null"),
    lobby UMETA(DisplayName = "Lobby"),
    mainmenu UMETA(DisplayName = "Main Menu"),
    Campaign UMETA(DisplayName = "Campaign"),
    commander UMETA(DisplayName = "Commander"),

};

UCLASS(Config = FrameworkPlugin, DefaultConfig, meta = (DisplayName = "Framework Plugin Settings"))
class FRAMEWORKEDITORPLUGIN_API UFrameworkPluginSettings : public UDeveloperSettings
{
    GENERATED_BODY()

#if WITH_EDITOR
    virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;
#endif

private:

    void EnsureExampleProfiles();

public:
    UFrameworkPluginSettings(); // Constructor declaration

    virtual void PostInitProperties() override;

    // Category in Project Settings
    virtual FName GetCategoryName() const override { return FName(TEXT("Plugins")); }

    /** When using the custom cook button, bShareMaterialShaderCode is set to false in a usually new file; 
    * "/Saved/Config/WindowsEditor/Game.ini"
    * At end of cooking this is deleted if true, alternatively if false, it will be set to "True" which will ignore your project setting value   */
    //UPROPERTY(EditAnywhere, Config, Category = "AutomatedModPaker|Cooking")
    //bool bCustomCookDeleteGameIni = true;

    /** Close the cook task notification automatically when it ends successfully. */
    UPROPERTY(EditAnywhere, Config, Category = "AutomatedModPaker|Cooking")
    bool bCustomCookEndAutoCloseNotification = false;

    /** Change the hyperlink in the end notification to a link to your cooked content folder instead of the output log. */
    UPROPERTY(EditAnywhere, Config, Category = "AutomatedModPaker|Cooking")
    bool bCustomCookEndHyperlinkOpenCookedContent = true;

    /** Delete ./Saved/Cooked/Windows/ content before cooking */
    UPROPERTY(EditAnywhere, Config, Category = "AutomatedModPaker|Cooking")
    bool bCustomCookPreDeleteCooked = false;

    /** After cook is successful, copy the \Config\Difficulties\ folder to your cooked folder */
    UPROPERTY(EditAnywhere, Config, Category = "AutomatedModPaker|Cooking")
    bool bCustomCookCopyNonUassets = true;

    /**
    * File types to copy, after Custom Cook COMPLETES. From the ./Content directory to the ./Saved/Cooked/.../Content folder.
    * These should be non-uassets such as difficulty .ini or sound effect .ogg
    */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Cooking", meta = (DisplayName = "Post Cook Copy: File Types"))
    TArray<FName> PostCookFileExtensionsToCopy = {
        TEXT(".ini"),
        TEXT(".ogg"),
        TEXT(".wav"),
        TEXT(".mp4"),
        TEXT(".mp3")
    };

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "AutomatedModPaker|Cooking", meta = (DisplayName = "Post Cook Copy: Folder Paths to copy from.", LongPackageName, RelativeToGameDir))
    TArray<FDirectoryPath> PostCookDirectoriesToScan;

    /** Folder path to open when button is clicked */
    UPROPERTY(EditAnywhere, Config, Category = "AutomatedModPaker")
    FDirectoryPath ModsStagingFolder;

    /** Folder path to open when button is clicked */
    UPROPERTY(EditAnywhere, Config, Category = "AutomatedModPaker")
    FDirectoryPath ReadyOrNotPaksFolder;

    //UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker")
    //FString SelectedMode = "OptionA";

    /** Specify DX12(true) or DX11(false) when launching the game */
    //UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Game Launch")
    //bool bDirectX12 = true;

    /**
    * Runs steam://friends/status/invisible
    * So your friends don't see repeated game launches.
    */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Game Launch")
    bool bSetSteamToInvisible = false;

    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Game Launch")
    FName MapSelectSearchPathFilter = TEXT("/Game/Mods");

    /** 
    * Load loadout menu before map. 
    * -loadout param and ?loadout url 
    */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Game Launch")
    bool bLoadLoadout = false;

    //UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Game Launch")
    //bool bHasPromptedForQuickMap = false;

    /** When no map matches a profile, the UI will try to select this. Good for non-map mods. */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Code")
    FString LastSelectedModProfile;

    /** Remove these from "List of maps to include in a packaged build" when starting a custom cook */
    UPROPERTY( EditAnywhere, config, Category = "AutomatedModPaker|Code", meta = ( RelativeToGameContentDir, LongPackageName))
    TArray<FFilePath> AutoAddedMapsToCook;

    /** Remove these from "Additional Asset Directories to Cook" when starting a custom cook */
    UPROPERTY( EditAnywhere, config, Category = "AutomatedModPaker|Code", meta = (LongPackageName))
    TArray<FDirectoryPath> AutoAddedDirectoriesToAlwaysCook;

    /** Removes the top /ReadyOrNot/ folder when copying. During paking it is prepended to the mount path.
    * This is a quirk of the most common Pak.bat script that the RoN modding community is using, but suits most people.
    * If you need to include /Engine content or /Engine/Plugin content (usually for default foliage wind pivot painter textures) or want to use this plugin for modding another game, this should be unticked.
    */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Code")
    bool SimpleStaging = true;

    /** File extensions to look for each file path when Rename Copy is run. */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Code", meta = (DisplayName = "Rename Copy: File Types"))
    TArray<FName> FileExtensionsToCopy = {
        TEXT(".ini"),
        TEXT(".ogg"),
        TEXT(".wav"),
        TEXT(".mp4"),
        TEXT(".mp3"),
        TEXT(".uasset"),
        TEXT(".uexp"),
        TEXT(".umap"),
        TEXT(".ubulk")
    };

    /** Default levels list. For the play combobox. */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Code")
    TArray<FString> DefaultLevelsList = {
        TEXT("MainMenu_V2"),
        TEXT("RoN_Station_Core"),
        TEXT("RoN_Station_DLC01_Core"),
        TEXT("RoN_Station_DLC02_Core"),
        TEXT("RoN_Station_DLC04_Core")
    };

    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Game Launch")
    TArray<FString> ExecutablePaths = {
        TEXT("Binaries/Win64/ReadyOrNotSteam-Win64-Shipping.exe"),
        TEXT("Binaries/Win64/ReadyOrNotSteam.exe"),
        TEXT("ReadyOrNotEGS.exe"),
        TEXT("ReadyOrNotXBoxPC.exe"),
        TEXT("ReadyOrNot.exe")
    };

    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Code|Queue")
    bool bQueueCook = true;

    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Code|Queue")
    bool bQueueStage = true;

    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Code|Queue")
    bool bQueuePak = true;

    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Code|Queue")
    bool bQueuePlay = true;

    /** Close the queue task notification automatically when it ends successfully. */
    UPROPERTY(EditAnywhere, Config, Category = "AutomatedModPaker|Code|Queue")
    bool bQueueEndAutoCloseNotification = false;

    /** Generally you always want this enabled. If you have a super fast SSD, it might be faster off for iteration vs compressing (CPU speed limited), but at the expense of drive wear. */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Paking")
    bool bUsePakCompression = true;

    /** Generally you always want this enabled. Files which can't be oddle compressesed fallback to zlib. Uses zlib if false. */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Paking")
    bool bUseOodleCompression = true;

    /** Default: Kraken. I wouldn't recommend changing this. */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Paking")
    EPakCompressionMethod PakOodleCompressionMethod = EPakCompressionMethod::Kraken;

    /**
     * Compression Level is a number between - 4 and 9, representing encoding speed, default 4.
     *
     *   - 4 = HyperFast4
     *   - 3 = HyperFast3
     *   - 2 = HyperFast2
     *   - 1 = HyperFast1
     *   0 = None > Just copies the raw bytes.
     *   1 = SuperFast
     *   2 = VeryFast
     *   3 = Fast > Good for daily use.
     *   4 = Normal
     *   5 = Optimal1
     *   6 = Optimal2 > Recommended baseline optimal encoder.
     *   7 = Optimal3
     *   8 = Optimal4
     *   9 = Optimal5 
     */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker|Paking",
        meta = (ClampMin = -4, ClampMax = 9, UIMin = -4, UIMax = 9))
    int8 PakOodleCompressionLevel = 4;

    /** The mod profile configs available to select from the toolbar. */
    UPROPERTY(EditAnywhere, config, Category = "AutomatedModPaker")
    TMap<FName, FFrameworkPluginPakerModProfile> ModPakagingProfiles;
};
#endif