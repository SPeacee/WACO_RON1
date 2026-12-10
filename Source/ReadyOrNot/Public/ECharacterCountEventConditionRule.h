#pragma once
#include "CoreMinimal.h"
#include "ECharacterCountEventConditionRule.generated.h"

UENUM()
enum class ECharacterCountEventConditionRule : int32 {
    Inclusive,
    Exclusive,
};

