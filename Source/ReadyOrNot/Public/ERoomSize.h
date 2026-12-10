#pragma once
#include "CoreMinimal.h"
#include "ERoomSize.generated.h"

UENUM(BlueprintType)
enum class ERoomSize : uint8 {
    Small,
    Medium,
    Large,
    Corridor,
};

