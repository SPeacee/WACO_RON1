#pragma once
#include "CoreMinimal.h"
#include "EDoorScanMethod.generated.h"

UENUM(BlueprintType)
enum class EDoorScanMethod : uint8 {
    None,
    Slide,
    Slice,
    Snap,
    CenterCheck,
};

