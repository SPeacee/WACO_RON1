#pragma once
#include "CoreMinimal.h"
#include "ESavedCustomizationFlags.generated.h"

UENUM(BlueprintType)
enum class ESavedCustomizationFlags : uint8 {
    None,
    HideHair,
    HasHeadset,
};

