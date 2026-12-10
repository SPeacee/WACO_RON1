#pragma once
#include "CoreMinimal.h"
#include "EHelicopterState.generated.h"

UENUM(BlueprintType)
enum class EHelicopterState : uint8 {
    Idle,
    Moving,
    Waiting,
};

