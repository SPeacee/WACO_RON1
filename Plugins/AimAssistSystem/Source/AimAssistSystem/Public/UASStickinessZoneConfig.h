#pragma once
#include "CoreMinimal.h"
#include "Curves/CurveFloat.h"
#include "UASStickinessZoneConfig.generated.h"

USTRUCT(BlueprintType)
struct AIMASSISTSYSTEM_API FUASStickinessZoneConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Radius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Multiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve StickinessMultiplierCurvePitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve StickinessMultiplierCurveYaw;
    
    FUASStickinessZoneConfig();
};

