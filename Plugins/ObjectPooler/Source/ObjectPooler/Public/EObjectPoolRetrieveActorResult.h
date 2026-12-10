#pragma once
#include "CoreMinimal.h"
#include "EObjectPoolRetrieveActorResult.generated.h"

UENUM(BlueprintType)
enum class EObjectPoolRetrieveActorResult : uint8 {
    Succeeded,
    Failed,
};

