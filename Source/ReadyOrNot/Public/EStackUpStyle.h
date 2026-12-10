#pragma once
#include "CoreMinimal.h"
#include "EStackUpStyle.generated.h"

UENUM(BlueprintType)
enum class EStackUpStyle : uint8 {
    Auto,
    Split,
    Left,
    Right,
};

