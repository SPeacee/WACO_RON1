#pragma once
#include "CoreMinimal.h"
#include "RadialTrackingInitStruct.generated.h"

class ARadialTrackingTarget;

USTRUCT(BlueprintType)
struct READYORNOT_API FRadialTrackingInitStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTrackSuspects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTrackCivilians;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ARadialTrackingTarget*> TrackingTargets;
    
    FRadialTrackingInitStruct();
};

