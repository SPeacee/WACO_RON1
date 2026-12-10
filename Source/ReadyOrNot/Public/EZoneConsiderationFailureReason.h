#pragma once
#include "CoreMinimal.h"
#include "EZoneConsiderationFailureReason.generated.h"

UENUM(BlueprintType)
enum class EZoneConsiderationFailureReason : uint8 {
    InvalidAIState,
    ZoneDisabled,
    RNG,
};

