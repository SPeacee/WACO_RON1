#pragma once
#include "CoreMinimal.h"
#include "ECommPingType.generated.h"

UENUM(BlueprintType)
enum class ECommPingType : uint8 {
    Location,
    Door,
    Character,
    MoveTo,
    TapTap,
    LocalTapTap,
};

