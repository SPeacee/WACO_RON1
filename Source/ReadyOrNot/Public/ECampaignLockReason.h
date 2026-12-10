#pragma once
#include "CoreMinimal.h"
#include "ECampaignLockReason.generated.h"

UENUM(BlueprintType)
enum class ECampaignLockReason : uint8 {
    Available,
    LevelProgression,
    NotAvailableInCommander,
    Unowned,
};

