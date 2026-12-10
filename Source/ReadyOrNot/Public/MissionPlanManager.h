#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Info.h"
#include "PlanningLineArray.h"
#include "PlanningMarkerArray.h"
#include "MissionPlanManager.generated.h"

class AReadyOrNotPlayerState;
class UObject;

UCLASS(Blueprintable)
class READYORNOT_API AMissionPlanManager : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FPlanningMarkerArray MarkerArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FPlanningLineArray LineArray;
    
    AMissionPlanManager(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void OnMissionChanged();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AReadyOrNotPlayerState* GetPlayerStateFromPlanningNumber(const UObject* WorldContextObject, int32 Number);
    
};

