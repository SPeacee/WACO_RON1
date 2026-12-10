#pragma once
#include "CoreMinimal.h"
#include "ETrackingTargetLoseReason.generated.h"

UENUM()
enum class ETrackingTargetLoseReason : int32 {
    Destroyed,
    Lost,
};

