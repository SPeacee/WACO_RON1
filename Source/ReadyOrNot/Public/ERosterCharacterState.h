#pragma once
#include "CoreMinimal.h"
#include "ERosterCharacterState.generated.h"

UENUM(BlueprintType)
enum class ERosterCharacterState : uint8 {
    Available,
    Incapacitated,
    InTherapy,
    Deceased,
};

