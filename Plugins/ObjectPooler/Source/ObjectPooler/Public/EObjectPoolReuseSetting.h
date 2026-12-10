#pragma once
#include "CoreMinimal.h"
#include "EObjectPoolReuseSetting.generated.h"

UENUM(BlueprintType)
enum class EObjectPoolReuseSetting : uint8 {
    Reuse,
    DoNotReuse,
    CreateNewActor,
};

