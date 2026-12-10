#pragma once
#include "CoreMinimal.h"
#include "EMissionEndVoteState.generated.h"

UENUM(BlueprintType)
enum EMissionEndVoteState {
    VS_NotStarted,
    VS_InProgress,
    VS_MajorityYes,
    VS_MajorityNo,
};

