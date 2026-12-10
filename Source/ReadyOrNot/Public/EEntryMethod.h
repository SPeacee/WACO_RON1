#pragma once
#include "CoreMinimal.h"
#include "EEntryMethod.generated.h"

UENUM(BlueprintType)
enum class EEntryMethod : uint8 {
    Flow,
    ButtonHook,
};

