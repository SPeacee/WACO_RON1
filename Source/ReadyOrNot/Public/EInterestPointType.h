#pragma once
#include "CoreMinimal.h"
#include "EInterestPointType.generated.h"

UENUM(BlueprintType)
enum class EInterestPointType : uint8 {
    Manual,
    Threat,
    Door,
    Spawner,
    CustomActor,
};

