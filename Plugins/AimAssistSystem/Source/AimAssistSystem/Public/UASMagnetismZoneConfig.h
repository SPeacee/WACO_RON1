#pragma once
#include "CoreMinimal.h"
#include "UASMagnetismZoneConfig.generated.h"

USTRUCT(BlueprintType)
struct AIMASSISTSYSTEM_API FUASMagnetismZoneConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AimZoneRadius;
    
    FUASMagnetismZoneConfig();
};

