#pragma once
#include "CoreMinimal.h"
#include "EWeaponFOVPreset.generated.h"

UENUM(BlueprintType)
enum class EWeaponFOVPreset : uint8 {
    Default,
    FollowFOV,
    Custom,
};

