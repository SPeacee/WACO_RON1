#pragma once
#include "CoreMinimal.h"
#include "EUniversalStatType.generated.h"

UENUM(BlueprintType)
enum class EUniversalStatType : uint8 {
    STAT_INT,
    STAT_FLOAT,
    STAT_AVGRATE,
};

