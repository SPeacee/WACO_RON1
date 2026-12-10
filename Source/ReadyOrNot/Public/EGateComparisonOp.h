#pragma once
#include "CoreMinimal.h"
#include "EGateComparisonOp.generated.h"

UENUM(BlueprintType)
enum class EGateComparisonOp : uint8 {
    Equals,
    NotEquals,
    GreaterThan,
    GreaterThanEquals,
    LessThan,
    LessThanEquals,
};

