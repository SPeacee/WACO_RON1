#pragma once
#include "CoreMinimal.h"
#include "EEOSLoginResult.generated.h"

UENUM(BlueprintType)
enum class EEOSLoginResult : uint8 {
    NA,
    Success,
    Fail,
};

