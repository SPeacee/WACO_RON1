#pragma once
#include "CoreMinimal.h"
#include "EWeaponAttachmentState.generated.h"

UENUM(BlueprintType)
enum class EWeaponAttachmentState : uint8 {
    Unknown,
    On,
    Off,
    Readying,
    ZoomUp,
    ZoomDown,
};

