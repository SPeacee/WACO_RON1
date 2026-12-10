#pragma once
#include "CoreMinimal.h"
#include "ECompliantActivityState.generated.h"

UENUM(BlueprintType)
enum class ECompliantActivityState : uint8 {
    Entry,
    Loop,
    Drop,
};

