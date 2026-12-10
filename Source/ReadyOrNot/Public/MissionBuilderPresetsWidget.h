#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTagContainer.h"
#include "LevelDataLookupTable.h"
#include "MissionBuilderPresetData.h"
#include "MissionBuilderWidget.h"
#include "MissionBuilderPresetsWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionBuilderPresetsWidget : public UMissionBuilderWidget {
    GENERATED_BODY()
public:
    UMissionBuilderPresetsWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void SetPresetName(const int32& PresetIndex, const FString& PresetName);
    
    UFUNCTION(BlueprintCallable)
    void SetPresetFavourite(const int32& PresetIndex, bool bFavourite);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetMissionEntryPoint(const FName& EntryPoint);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SelectPreset(const int32& PresetIdx, const int32 OverrideDifficulty, bool bUsingShareCode);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnWidgetOpened();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPresetAdded(const int32& PresetIdx, const FString& MissionName, const FDateTime& CreationTime);
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsShareCodeValid(const FText& ShareCode);
    
    UFUNCTION(BlueprintCallable)
    bool IsShareCodeTextValid(const FText& ShareCode);
    
    UFUNCTION(BlueprintCallable)
    bool IsShareCodeDLCUnlocked(const FText& ShareCode, FText& CampaignName);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializeNewLevel(const FName& CampaignName, const FString& LevelName, const FLevelDataLookupTable& LevelData, bool bIsLocked, bool bNotOwned);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitializeNewCampaign(const FName& CampaignName, const FText& CampaignTitle);
    
    UFUNCTION(BlueprintCallable)
    TArray<FMissionBuilderPresetData> GetPresetsForMap(const FString& MapName);
    
    UFUNCTION(BlueprintCallable)
    int32 GetMapSlotCount(const FString& MapName);
    
public:
    UFUNCTION(BlueprintCallable)
    FName GetMapNameFromShareCode(const FText& ShareCode);
    
    UFUNCTION(BlueprintCallable)
    int32 GetDifficultyFromShareCode(const FText& ShareCode);
    
protected:
    UFUNCTION(BlueprintCallable)
    void DeletePreset(const int32& PresetIdx);
    
    UFUNCTION(BlueprintCallable)
    bool CreateNewPreset(const FString& SelectedLevel, const FGameplayTag& SelectedDifficulty);
    
    UFUNCTION(BlueprintCallable)
    void ConfirmDeletePresets();
    
    UFUNCTION(BlueprintCallable)
    void CancelSelection();
    
};

