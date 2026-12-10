#pragma once
#include "CoreMinimal.h"
#include "EClearingStyle.generated.h"

UENUM(BlueprintType)
enum class EClearingStyle : uint8 {
    None,
    StrongWall,
    PointsOfDomination,
    RunningTheRabbit,
};

