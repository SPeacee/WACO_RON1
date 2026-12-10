#pragma once
#include "CoreMinimal.h"
#include "ObjectiveDelegateDelegate.generated.h"

class AObjective;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FObjectiveDelegate, AObjective*, Objective);

