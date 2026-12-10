#pragma once
#include "CoreMinimal.h"
#include "EModStatus.generated.h"

UENUM(BlueprintType)
enum class EModStatus : uint8 {
    Unsubscribed,
    Installing,
    Updating,
    Installed,
    Disabled,
    Uninstalling,
    Error,
};

