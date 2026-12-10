#pragma once
#include "CoreMinimal.h"
#include "OnMissionBuilderQuickplayMissionDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMissionBuilderQuickplayMission, bool, bCMBQuickplayMission);

