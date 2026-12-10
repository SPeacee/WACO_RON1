#pragma once
#include "CoreMinimal.h"
#include "ESupportedControllerType.generated.h"

UENUM(BlueprintType)
enum class ESupportedControllerType : uint8 {
    XInputController,
    PS4Controller,
    PS5Controller,
};

