#pragma once
#include "CoreMinimal.h"
#include "EClearDirection.generated.h"

UENUM(BlueprintType)
enum class EClearDirection : uint8 {
    None,
    Right,
    Forward,
};

