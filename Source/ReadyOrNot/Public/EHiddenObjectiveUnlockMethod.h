#pragma once
#include "CoreMinimal.h"
#include "EHiddenObjectiveUnlockMethod.generated.h"

UENUM(BlueprintType)
enum class EHiddenObjectiveUnlockMethod : uint8 {
    Unlock_None,
    Unlock_Reportable,
    Unlock_Objective,
    Unlock_Self,
};

