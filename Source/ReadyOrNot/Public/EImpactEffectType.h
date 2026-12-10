#pragma once
#include "CoreMinimal.h"
#include "EImpactEffectType.generated.h"

UENUM(BlueprintType)
enum class EImpactEffectType : uint8 {
    Default,
    Rifle,
    Pistol,
    Shotgun,
    Ricochet,
    Beanbag,
    Pepperball,
    Flare,
};

