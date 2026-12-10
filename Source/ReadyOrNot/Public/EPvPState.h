#pragma once
#include "CoreMinimal.h"
#include "EPvPState.generated.h"

UENUM(BlueprintType)
enum class EPvPState : uint8 {
    PVPS_Off,
    PVPS_RoundStarting,
    PVPS_TeamSelection,
    PVPS_RoundInProgress,
    PVPS_RoundEnding,
    PVPS_RoundFinished,
    PVPS_BetweenRounds,
    PVPS_End,
};

