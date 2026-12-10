#pragma once
#include "CoreMinimal.h"
#include "ELoadoutCategory.generated.h"

UENUM(BlueprintType)
enum class ELoadoutCategory : uint8 {
    None,
    Primary,
    Secondary,
    LongTactical = 8,
    TacticalDevice = 16,
};

