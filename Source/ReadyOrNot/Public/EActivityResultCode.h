#pragma once
#include "CoreMinimal.h"
#include "EActivityResultCode.generated.h"

UENUM(BlueprintType)
enum class EActivityResultCode : uint8 {
    Success,
    Error,
    Failed,
    Unknown,
};

