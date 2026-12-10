#pragma once
#include "CoreMinimal.h"
#include "EMultiplayerConnectionStatus.generated.h"

UENUM(BlueprintType)
enum class EMultiplayerConnectionStatus : uint8 {
    Invalid,
    NetworkConnected,
    LoggedIn,
};

