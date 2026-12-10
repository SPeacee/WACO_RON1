#pragma once
#include "CoreMinimal.h"
#include "EServerValidationState.generated.h"

UENUM(BlueprintType)
enum class EServerValidationState : uint8 {
    Unvalidated,
    Validated,
    Invalid,
};

