#pragma once
#include "CoreMinimal.h"
#include "EActivityResultReason.generated.h"

UENUM(BlueprintType)
enum class EActivityResultReason : uint8 {
    AbortIfTrackingEnemy,
    AbortIfNotMovingForAWhile,
    PauseIfRecentlyInCombat,
    SuccessOnMaxActivityTimeReached,
    Unknown,
};

