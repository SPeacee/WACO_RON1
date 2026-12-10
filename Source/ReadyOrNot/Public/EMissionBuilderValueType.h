#pragma once
#include "CoreMinimal.h"
#include "EMissionBuilderValueType.generated.h"

UENUM(BlueprintType)
enum class EMissionBuilderValueType : uint8 {
    Integer,
    Float,
    Bool,
    Vector2D,
    Vector,
    StringArray,
};

