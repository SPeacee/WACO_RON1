#pragma once
#include "CoreMinimal.h"
#include "ENodeBehavior.generated.h"

UENUM(BlueprintType)
enum class ENodeBehavior : uint8 {
    Pass,
    Wait,
    Stop,
};

