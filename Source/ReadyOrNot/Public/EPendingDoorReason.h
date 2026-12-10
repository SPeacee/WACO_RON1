#pragma once
#include "CoreMinimal.h"
#include "EPendingDoorReason.generated.h"

UENUM(BlueprintType)
enum class EPendingDoorReason : uint8 {
    None,
    Waiting,
    Opening,
};

