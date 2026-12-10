#pragma once
#include "CoreMinimal.h"
#include "EReadyState.generated.h"

UENUM(BlueprintType)
enum EReadyState {
    RS_None,
    RS_Minority,
    RS_Majority,
    RS_All,
};

