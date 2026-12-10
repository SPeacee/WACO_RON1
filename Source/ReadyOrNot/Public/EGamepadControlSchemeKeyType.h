#pragma once
#include "CoreMinimal.h"
#include "EGamepadControlSchemeKeyType.generated.h"

UENUM(BlueprintType)
enum class EGamepadControlSchemeKeyType : uint8 {
    Normal,
    Hold,
    Release,
    Press,
    Tap,
    Cycle,
    Toggle,
    ADS,
    DoublePress,
    DoubleTap,
};

