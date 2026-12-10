#pragma once
#include "CoreMinimal.h"
#include "EBanType.generated.h"

UENUM(BlueprintType)
enum class EBanType : uint8 {
    Ban,
    TextMute,
    VoiceMute,
    AllMute,
};

