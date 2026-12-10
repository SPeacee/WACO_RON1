#pragma once
#include "CoreMinimal.h"
#include "ECameraState.generated.h"

UENUM(BlueprintType)
enum ECameraState {
    Freecam,
    Orbit,
    Mounted,
};

