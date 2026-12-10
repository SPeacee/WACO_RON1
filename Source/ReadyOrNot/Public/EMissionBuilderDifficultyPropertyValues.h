#pragma once
#include "CoreMinimal.h"
#include "EMissionBuilderDifficultyPropertyValues.generated.h"

UENUM(BlueprintType)
enum class EMissionBuilderDifficultyPropertyValues : uint8 {
    Casual,
    Standard,
    Hard,
    Invalid,
};

