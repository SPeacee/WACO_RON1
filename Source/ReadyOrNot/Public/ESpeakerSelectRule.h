#pragma once
#include "CoreMinimal.h"
#include "ESpeakerSelectRule.generated.h"

UENUM(BlueprintType)
enum class ESpeakerSelectRule : uint8 {
    FirstToEnter,
    ClosestToCenter,
    RandomFromRole,
    MatchCharacterNames,
};

