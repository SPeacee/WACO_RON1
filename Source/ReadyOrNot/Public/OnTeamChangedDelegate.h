#pragma once
#include "CoreMinimal.h"
#include "ETeamType.h"
#include "OnTeamChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTeamChanged, ETeamType, Team);

