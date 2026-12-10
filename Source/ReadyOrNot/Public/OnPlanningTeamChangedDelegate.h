#pragma once
#include "CoreMinimal.h"
#include "EPlanningLineTeam.h"
#include "OnPlanningTeamChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPlanningTeamChanged, EPlanningLineTeam, Team);

