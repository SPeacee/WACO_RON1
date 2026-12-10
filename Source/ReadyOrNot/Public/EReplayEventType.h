#pragma once
#include "CoreMinimal.h"
#include "EReplayEventType.generated.h"

UENUM(BlueprintType)
enum EReplayEventType {
    PlayerKilled,
    SwatKilled,
    SuspectKilled,
    CivilianArrested,
    EvidenceCollected,
};

