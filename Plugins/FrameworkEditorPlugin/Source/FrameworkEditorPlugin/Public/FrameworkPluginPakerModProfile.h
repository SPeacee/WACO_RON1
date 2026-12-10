#pragma once
#include "CoreMinimal.h"
#include "FrameworkPluginPakerModProfile.generated.h"

USTRUCT(BlueprintType)
struct FRenCopyFilePathPair
{
    GENERATED_BODY()
public:

    UPROPERTY(BlueprintReadWrite, EditAnywhere, AdvancedDisplay, meta = (RelativeToGameDir, LongPackageName))
    FFilePath Source;

    UPROPERTY(BlueprintReadWrite, EditAnywhere, AdvancedDisplay, meta = (RelativeToGameDir, LongPackageName))
    FFilePath Destination;

    FRAMEWORKEDITORPLUGIN_API FRenCopyFilePathPair();
};

USTRUCT(BlueprintType)
struct FFrameworkPluginPakerModProfileCook
{
    GENERATED_BODY()
public:
    /**
     * Auto add these maps to the Projects Packaging Setting's "List of maps to include in a packaged build"
     * By default, auto added maps are kept track of and entries removed if this doesn't match so it updates for each mod profile.
     */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Cooking")
    TArray<TSoftObjectPtr<UWorld>> AutoAddMapsToCook;

    /**
     * Auto add these assets to the Projects Packaging Setting's "List of maps to include in a packaged build. Yea, you can put non-maps in there."
     * By default, auto added assets are kept track of and entries removed if this doesn't match so it updates for each mod profile.
     */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Cooking")
    TArray<TSoftObjectPtr<UObject>> AutoAddAssetsToCook;

    /**
     * Auto add these folders to the Projects Packaging Setting's "Additional Asset Directories to Cook"
     * By default, auto added directories are kept track of and entries removed if this doesn't match so it updates for each mod profile.
     * This generally isn't needed for map mods, but great for mods which add blueprints, items or cosmetics.
     */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Cooking", meta = (LongPackageName))
    TArray<FDirectoryPath> AutoAddDirectoriesToAlwaysCook;

    FRAMEWORKEDITORPLUGIN_API FFrameworkPluginPakerModProfileCook();
};

USTRUCT(BlueprintType)
struct FFrameworkPluginPakerModProfileCopy
{
    GENERATED_BODY()
public:

    /**
     * List of maps/assets to copy along with their recursive chain of references.
     * This will sync the folders of each asset, essentially automatically adding their paths to "DirectoriesToCopy" temporarily.
     * Only the shallowest folder will be synced. So if you have an asset in /Game/Mods/ but your map and assets are in /Game/Mods/MyMap/, then only the former is synced.
     * This isn't usually a problem for single mod projects, but something to be careful of organizing when you are working on multiple mods.
     * Folders from the project packaging settings "Directories to never cook" will be excluded from syncing.
     */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Copying", meta = (DisplayName = "Assets To Copy (With Needed References)"))
    TArray<TSoftObjectPtr<UObject>> AssetsToCopy;

    /**
     * Directories to sync to your staged mod folder.
     * This leaves files with the same check-sum unchanged, differing files are copied, overiding any old files and removed files are deleted,
     * minimizing drive writes.
     */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Copying", meta = (DisplayName = "Directories to Copy", LongPackageName))
    TArray<FDirectoryPath> DirectoriesToCopy;

    /**
     * This is an older feature, allowing you to cook an asset in one folder, then copy it to another for paking (optionally renaming).
     * It's intended for overwrite or patch ("_P") mods, so that you can keep cooked content in your project,
     * or to have multiple patch mod profiles which target the same assets.
     */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Copying")
    TArray<FRenCopyFilePathPair> RenameCopyFiles;

    /**
     * After copying/syncing, delete any folders inside your staged mod folder which were not synced, or renamed copied in.
     * This will clean up old assets that are no longer referenced, but may include files you manually copied.
     */
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Copying")
    bool bDeleteUnsyncedFolders = true;

    /**
     * Ignore these folders when bDeleteUnsyncedFolders is enabled.
     * Usually your Rename Copy paths such as for /Config or /Engine paths
     */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Copying", meta = (LongPackageName))
    TArray<FDirectoryPath> DeleteUnsyncedIgnoredFolders;

    FRAMEWORKEDITORPLUGIN_API FFrameworkPluginPakerModProfileCopy();
};

USTRUCT(BlueprintType)
struct FFrameworkPluginPakerModProfile 
{
    GENERATED_BODY()
public:
	/** File name of the pak to create without an extension */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Paking")
    FName PakFileName = TEXT("pakchunk99-Mod_MyMod");

    /** 
    * Allow saving selection to Last Selected Profile.
    * Generally False for maps, since they should be auto-matched by the open level. 
    * True for non-maps since usually you don't have a map open when creating.
    */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Editor")
    bool AutoSelectProfile = false;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Cooking")
    FFrameworkPluginPakerModProfileCook Cooking;
    
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Copying")
    FFrameworkPluginPakerModProfileCopy Copying;

    FRAMEWORKEDITORPLUGIN_API FFrameworkPluginPakerModProfile();
};

