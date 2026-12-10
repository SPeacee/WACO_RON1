#pragma once
#include "CoreMinimal.h"
#include "EFallInPattern.generated.h"

UENUM(BlueprintType)
enum class EFallInPattern : uint8 {
    Snake,
    HalfSnake,
    Diamond,
    Flock,
};

