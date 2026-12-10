#pragma once
#include "CoreMinimal.h"
#include "EItemWheelCategory.generated.h"

UENUM(BlueprintType)
enum class EItemWheelCategory : uint8 {
    IWC_None,
    IWC_Tactical,
    IWC_Grenade,
    IWC_Magazine,
    IWC_Misc,
};

