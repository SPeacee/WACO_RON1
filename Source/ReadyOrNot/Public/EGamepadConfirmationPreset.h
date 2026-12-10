#pragma once
#include "CoreMinimal.h"
#include "EGamepadConfirmationPreset.generated.h"

UENUM(BlueprintType)
enum class EGamepadConfirmationPreset : uint8 {
    Bumper,
    BumperRelaxed,
    Stick,
    Confirm,
};

