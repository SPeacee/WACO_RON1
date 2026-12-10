#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "ETeamType.h"
#include "MissionEndPvPWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionEndPvPWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MissionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETeamType, int32> TeamScores;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RoundsPlayed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RoundsToPlay;
    
    UMissionEndPvPWidget();

    UFUNCTION(BlueprintCallable)
    void RefreshMissionData();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnMissionDataRefreshed();
    
    UFUNCTION(BlueprintCallable)
    void OnContinueButtonClicked();
    
};

