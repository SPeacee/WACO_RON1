#pragma once
#include "CoreMinimal.h"
#include "ECurrentZoneTransitionState.generated.h"

UENUM(BlueprintType)
enum class ECurrentZoneTransitionState : uint8 {
    None,
    FallingBack,
    Advancing,
};

