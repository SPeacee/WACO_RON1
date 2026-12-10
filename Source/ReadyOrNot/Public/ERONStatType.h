#pragma once
#include "CoreMinimal.h"
#include "ERONStatType.generated.h"

UENUM(BlueprintType)
enum class ERONStatType : uint8 {
    Value,
    Min,
    Max,
    Sum,
    Average,
    Favorite,
    String,
};

