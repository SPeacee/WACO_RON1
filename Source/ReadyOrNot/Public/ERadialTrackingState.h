#pragma once
#include "CoreMinimal.h"
#include "ERadialTrackingState.generated.h"

UENUM()
enum class ERadialTrackingState : int32 {
    Idle,
    Waiting,
    MovingToTarget,
};

