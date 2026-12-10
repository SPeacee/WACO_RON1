#pragma once
#include "CoreMinimal.h"
#include "Curves/CurveFloat.h"
#include "UASZonesScalingConfig.generated.h"

USTRUCT(BlueprintType)
struct AIMASSISTSYSTEM_API FUASZonesScalingConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve ZonesScalingCurve;
    
    FUASZonesScalingConfig();
};

