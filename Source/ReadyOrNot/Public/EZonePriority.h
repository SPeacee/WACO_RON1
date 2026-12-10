#pragma once
#include "CoreMinimal.h"
#include "EZonePriority.generated.h"

UENUM(BlueprintType)
enum class EZonePriority : uint8 {
    Safe3,
    Safe2,
    Safe1,
    Neutral,
    Forward1,
    Forward2,
    Forward3,
    MAX,
};

