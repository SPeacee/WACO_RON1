#pragma once
#include "CoreMinimal.h"
#include "EWeaponSubclass.generated.h"

UENUM(BlueprintType)
enum class EWeaponSubclass : uint8 {
    WS_None,
    WS_AssaultRifle,
    WS_BattleRifle,
    WS_Carbine,
    WS_PDW,
    WS_SMG,
    WS_Shotgun,
    WS_Launcher,
    WS_LessLethal,
    WS_Pistol,
    WS_LessLethal_Secondary,
};

