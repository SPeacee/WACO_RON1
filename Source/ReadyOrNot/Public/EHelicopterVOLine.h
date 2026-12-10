#pragma once
#include "CoreMinimal.h"
#include "EHelicopterVOLine.generated.h"

UENUM(BlueprintType)
enum class EHelicopterVOLine : uint8 {
    None,
    HelicopterApproachingPlayer,
    HelicopterApproachingLevel,
    HelicopterLeavingPlayer,
    HelicopterLeavingLevel,
    HelicopterTargetLost,
    HelicopterTargetSpotted_North,
    HelicopterTargetSpotted_South,
    HelicopterTargetSpotted_East,
    HelicopterTargetSpotted_West,
    HelicopterFriendlyFire,
};

