#pragma once
#include "CoreMinimal.h"
#include "EWeaponRecoil.generated.h"

UENUM(BlueprintType)
enum class EWeaponRecoil : uint8 {
    WR_VeryLow,
    WR_Low,
    WR_LowModerate,
    WR_Moderate,
    WR_HighModerate,
    WR_High,
    WR_VeryHigh,
};

