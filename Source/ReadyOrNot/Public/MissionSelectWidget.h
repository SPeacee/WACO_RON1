#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "MissionSelectWidget.generated.h"

class UCommanderProfile;
class UMetaGameProfile;
class UMissionSelectCampaign;
class UMissionSelectLevel;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UMissionSelectWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StationMapName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UMissionSelectCampaign*> CachedCampaigns;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMetaGameProfile* MetaGameProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMissionSelectLevel* StationLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText MissionBuilderCampaignName;
    
public:
    UMissionSelectWidget();

    UFUNCTION(BlueprintCallable)
    void SelectMission(UMissionSelectLevel* Level);
    
    UFUNCTION(BlueprintCallable)
    void PreviewMission(UMissionSelectLevel* Level);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PreselectMissionBuilderMission(int32 PresetIndex);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFocusFullyLost();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInMainMenu();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UMissionSelectLevel* GetStationLevelData();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<UMissionSelectCampaign*> GetCampaigns();
    
    UFUNCTION(BlueprintCallable)
    void CloseMissionSelect();
    
};

