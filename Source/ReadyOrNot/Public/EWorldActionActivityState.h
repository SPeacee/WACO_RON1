#pragma once
#include "CoreMinimal.h"
#include "EWorldActionActivityState.generated.h"

UENUM(BlueprintType)
enum class EWorldActionActivityState : uint8 {
    MoveAndHolster,
    Start,
    Loop,
    End,
    Interrupt,
};

