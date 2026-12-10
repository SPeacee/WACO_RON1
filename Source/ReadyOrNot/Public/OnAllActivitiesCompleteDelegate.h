#pragma once
#include "CoreMinimal.h"
#include "OnAllActivitiesCompleteDelegate.generated.h"

class AActivityTriggerVolume;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnAllActivitiesComplete, AActivityTriggerVolume*, TriggerVolume);

