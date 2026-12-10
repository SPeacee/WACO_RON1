#pragma once
#include "CoreMinimal.h"
#include "EInputKeyCategoryV2.generated.h"

UENUM(BlueprintType)
enum class EInputKeyCategoryV2 : uint8 {
    KE_Shared,
    KE_Character,
    KE_Drone,
};

