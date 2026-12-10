#pragma once
#include "CoreMinimal.h"
#include "ERoNPlayerGaitState.generated.h"

UENUM(BlueprintType)
enum class ERoNPlayerGaitState : uint8 {
    RON_IDLE,
    RON_WALK,
    RON_RUN,
};

