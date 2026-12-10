#pragma once
#include "CoreMinimal.h"
#include "EMissionBuilderPoliciesModificationType.generated.h"

UENUM(BlueprintType)
enum EMissionBuilderPoliciesModificationType {
    Addition,
    Subtraction,
    Multiplication,
    Division,
};

