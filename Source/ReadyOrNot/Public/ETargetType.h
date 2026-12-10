#pragma once
#include "CoreMinimal.h"
#include "ETargetType.generated.h"

UENUM(BlueprintType)
enum ETargetType {
    TT_Friendly,
    TT_Neutral,
    TT_Enemy,
};

