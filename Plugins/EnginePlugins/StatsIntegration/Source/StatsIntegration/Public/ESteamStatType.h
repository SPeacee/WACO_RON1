#pragma once
#include "CoreMinimal.h"
#include "ESteamStatType.generated.h"

UENUM(BlueprintType)
enum class ESteamStatType : uint8 {
    STAT_INT,
    STAT_FLOAT,
    STAT_AVGRATE,
};

