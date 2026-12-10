#pragma once
#include "CoreMinimal.h"
#include "EWorldVisibility.generated.h"

UENUM(BlueprintType)
enum class EWorldVisibility : uint8 {
    Loaded,
    Unloaded,
};

