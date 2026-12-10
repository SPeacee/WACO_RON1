#pragma once
#include "CoreMinimal.h"
#include "OnMissionBuilderOperationalChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnMissionBuilderOperationalChanged, bool, bOperational, bool, bMultiplayer);

