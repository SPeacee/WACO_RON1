#pragma once
#include "CoreMinimal.h"
#include "EGasType.generated.h"

UENUM(BlueprintType)
enum class EGasType : uint8 {
    Gas_None,
    Gas_Default,
    Gas_Toxic,
};

