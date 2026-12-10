#pragma once
#include "CoreMinimal.h"
#include "EMatchmakingRegion.generated.h"

UENUM(BlueprintType)
enum class EMatchmakingRegion : uint8 {
    USE,
    USW,
    WEU,
    EEU,
    SEA,
    OCE,
};

