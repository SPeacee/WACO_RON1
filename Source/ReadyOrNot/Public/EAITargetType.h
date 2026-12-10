#pragma once
#include "CoreMinimal.h"
#include "EAITargetType.generated.h"

UENUM(BlueprintType)
enum class EAITargetType : uint8 {
    None,
    Enemy,
    Neutral,
    Friendly = 4,
};

