#pragma once
#include "CoreMinimal.h"
#include "ELoadoutMunitionSlotType.generated.h"

UENUM(BlueprintType)
enum class ELoadoutMunitionSlotType : uint8 {
    TacticalSlot,
    PrimaryAmmunition,
    SecondaryAmmunition,
    GrenadeSlot,
};

