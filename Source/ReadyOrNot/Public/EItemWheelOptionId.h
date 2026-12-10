#pragma once
#include "CoreMinimal.h"
#include "EItemWheelOptionId.generated.h"

UENUM(BlueprintType)
enum class EItemWheelOptionId : uint8 {
    IWOI_None,
    IWOI_Tactical,
    IWOI_Tactical_Wedge,
    IWOI_Tactical_C2,
    IWOI_Tactical_Spray,
    IWOI_Tactical_Taser,
    IWOI_Tactical_LockpickGun,
    IWOI_Grenade,
    IWOI_Grenade_Flashbang,
    IWOI_Grenade_Stinger,
    IWOI_Grenade_CSGas,
    IWOI_Magazine,
    IWOI_Magazine_MagazineSlot1,
    IWOI_Magazine_MagazineSlot2,
    IWOI_Misc,
    IWOI_Misc_Multitool,
    IWOI_Misc_Detonator,
    IWOI_Misc_Zipcuffs,
    IWOI_Grenade_Ninebang,
};

