#pragma once
#include "CoreMinimal.h"
#include "OnHitDelegate.generated.h"

class ATrainingTarget;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHit, ATrainingTarget*, Target);

