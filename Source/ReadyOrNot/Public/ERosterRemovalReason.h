#pragma once
#include "CoreMinimal.h"
#include "ERosterRemovalReason.generated.h"

UENUM(BlueprintType)
enum class ERosterRemovalReason : uint8 {
    None,
    Deceased,
    Overstressed,
    Fired,
};

