#pragma once
#include "CoreMinimal.h"
#include "EMissionBuilderUIComponent.generated.h"

UENUM(BlueprintType)
enum class EMissionBuilderUIComponent : uint8 {
    Undefined,
    Slider,
    Checkbox,
    Difficulty,
    Dropdown,
    CheckboxArray,
};

