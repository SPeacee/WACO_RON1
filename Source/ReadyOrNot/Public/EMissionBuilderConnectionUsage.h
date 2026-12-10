#pragma once
#include "CoreMinimal.h"
#include "EMissionBuilderConnectionUsage.generated.h"

UENUM(BlueprintType)
enum class EMissionBuilderConnectionUsage : uint8 {
    Visibility,
    RangeMax,
    LastCheckBoxArray,
};

