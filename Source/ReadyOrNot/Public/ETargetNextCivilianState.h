#pragma once
#include "CoreMinimal.h"
#include "ETargetNextCivilianState.generated.h"

UENUM(BlueprintType)
enum ETargetNextCivilianState {
    NoTarget,
    HasTargetAndNotApproaching,
    HasTargetAndApproaching,
    InRangeNoLOS,
    InRangeWithLOS,
};

