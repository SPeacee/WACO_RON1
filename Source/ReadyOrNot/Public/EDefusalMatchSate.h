#pragma once
#include "CoreMinimal.h"
#include "EDefusalMatchSate.generated.h"

UENUM(BlueprintType)
enum class EDefusalMatchSate : uint8 {
    DMS_Warmup,
    DMS_PreRoundTimer,
    DMS_Playing,
    DMS_HalfTime,
    DMS_MatchFinished,
};

