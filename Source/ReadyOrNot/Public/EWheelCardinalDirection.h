#pragma once
#include "CoreMinimal.h"
#include "EWheelCardinalDirection.generated.h"

UENUM(BlueprintType)
enum class EWheelCardinalDirection : uint8 {
    North,
    East,
    South,
    West,
};

