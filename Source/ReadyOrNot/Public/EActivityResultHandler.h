#pragma once
#include "CoreMinimal.h"
#include "EActivityResultHandler.generated.h"

UENUM(BlueprintType)
enum class EActivityResultHandler : uint8 {
    BaseActivty_FinishedActivity,
    BaseActivty_FinishedActivity_NoOwner,
    BaseActivty_ActivityFailed,
    Unknown,
};

