#pragma once
#include "CoreMinimal.h"
#include "ETrackingSpotlightMode.generated.h"

UENUM()
enum class ETrackingSpotlightMode : int32 {
    AlwaysEnabled,
    EnabledOnTrackedTarget,
};

