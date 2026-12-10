#pragma once
#include "CoreMinimal.h"
#include "ETransitionAnimationType.generated.h"

UENUM(BlueprintType)
enum class ETransitionAnimationType : uint8 {
    Start,
    Stop,
    Pivot,
    None,
};

