#pragma once
#include "CoreMinimal.h"
#include "EFocusContext.generated.h"

UENUM(BlueprintType)
enum class EFocusContext : uint8 {
    Default,
    Queue,
    Swat,
    Door,
};

