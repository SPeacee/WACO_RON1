#pragma once
#include "CoreMinimal.h"
#include "EBleedingState.generated.h"

UENUM(BlueprintType)
enum class EBleedingState : uint8 {
    None,
    Bleeding,
    PreparingToHeal,
    Healing,
};

