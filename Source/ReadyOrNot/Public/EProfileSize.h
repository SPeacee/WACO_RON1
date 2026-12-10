#pragma once
#include "CoreMinimal.h"
#include "EProfileSize.generated.h"

UENUM(BlueprintType)
enum class EProfileSize : uint8 {
    PS_Small,
    PS_Medium,
    PS_Big,
    PS_Large,
};

