#pragma once
#include "CoreMinimal.h"
#include "ERuntimeDevice.generated.h"

UENUM(BlueprintType)
enum class ERuntimeDevice : uint8 {
    PS4,
    PS4_Pro,
    PS4_Pro_4K,
    PS5,
    XBoxOne,
    XBoxOneS,
    XBoxOneX,
    XBoxSeriesX,
    XBoxSeriesS,
    PC,
};

