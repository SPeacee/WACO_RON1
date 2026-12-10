#pragma once
#include "CoreMinimal.h"
#include "LevelDataLookupTable.h"
#include "MissionBuilderWidget.h"
#include "MissionBuilderModifiersWidget.generated.h"

class UCommonActivatableWidgetSwitcher;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionBuilderModifiersWidget : public UMissionBuilderWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonActivatableWidgetSwitcher* MissionBuilderSwitcher;
    
public:
    UMissionBuilderModifiersWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowPVPUnlockedVisual(bool bShouldBeVisible);
    
public:
    UFUNCTION(BlueprintCallable)
    void SelectShareCode(const FText& ShareCodeText);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SaveCurrentPresetAsNew();
    
    UFUNCTION(BlueprintCallable)
    void SaveCurrentPreset();
    
    UFUNCTION(BlueprintCallable)
    void ResetAllModifiersToDefault();
    
public:
    UFUNCTION(BlueprintCallable)
    void PopulateShareCode(const FString& MapID, const uint8 Difficulty);
    
protected:
    UFUNCTION(BlueprintCallable)
    void PlayMission();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnShareCodeGenerated(const FString& GeneratedShareCode);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnRefreshModifiers(const FLevelDataLookupTable& LevelData);
    
public:
    UFUNCTION(BlueprintCallable)
    void InitializeModifiersWidget(const FText& ShareCodeText);
    
protected:
    UFUNCTION(BlueprintCallable)
    void HostMissionBuilderGameSingleplayer();
    
    UFUNCTION(BlueprintCallable)
    void HostMissionBuilderGameMultiplayer();
    
    UFUNCTION(BlueprintCallable)
    void GenerateShareCode();
    
    UFUNCTION(BlueprintCallable)
    void CancelMissionBuilder();
    
};

