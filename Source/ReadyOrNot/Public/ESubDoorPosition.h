#pragma once
#include "CoreMinimal.h"
#include "ESubDoorPosition.generated.h"

UENUM(BlueprintType)
enum class ESubDoorPosition : uint8 {
    None,
    Left,
    Right,
};

