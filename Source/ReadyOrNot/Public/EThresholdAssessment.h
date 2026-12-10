#pragma once
#include "CoreMinimal.h"
#include "EThresholdAssessment.generated.h"

UENUM(BlueprintType)
enum class EThresholdAssessment : uint8 {
    None,
    Pie,
    CenterCheck,
};

