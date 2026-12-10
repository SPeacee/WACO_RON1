#pragma once
#include "CoreMinimal.h"
#include "EPathTransitionType.generated.h"

UENUM(BlueprintType)
enum class EPathTransitionType : uint8 {
    FirstNode,
    NearestNode,
};

