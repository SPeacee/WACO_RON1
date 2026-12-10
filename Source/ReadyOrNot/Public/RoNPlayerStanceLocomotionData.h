#pragma once
#include "CoreMinimal.h"
#include "RoNPlayerLocomotionData.h"
#include "RoNPlayerStanceLocomotionData.generated.h"

USTRUCT(BlueprintType)
struct FRoNPlayerStanceLocomotionData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerLocomotionData StandLocomotion;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerLocomotionData CrouchLocomotion;
    
    READYORNOT_API FRoNPlayerStanceLocomotionData();
};

