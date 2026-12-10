#pragma once
#include "CoreMinimal.h"
#include "EInputExclusiveType.generated.h"

UENUM(BlueprintType)
enum class EInputExclusiveType : uint8 {
    AllInputs,
    MouseAndKeyboard,
    Gamepad,
    Touch,
};

