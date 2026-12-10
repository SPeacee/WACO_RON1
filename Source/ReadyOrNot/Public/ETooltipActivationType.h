#pragma once
#include "CoreMinimal.h"
#include "ETooltipActivationType.generated.h"

UENUM(BlueprintType)
enum ETooltipActivationType {
    TAT_EnterArea,
    TAT_DirectLook,
    TAT_LineOfSight,
};

