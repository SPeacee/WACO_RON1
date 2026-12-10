#pragma once
#include "CoreMinimal.h"
#include "ERonBodyStance.generated.h"

UENUM(BlueprintType)
enum class ERonBodyStance : uint8 {
    RON_STAND,
    RON_CROUCH,
    RON_PRONE,
};

