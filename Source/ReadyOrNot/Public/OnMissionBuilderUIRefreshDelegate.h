#pragma once
#include "CoreMinimal.h"
#include "OnMissionBuilderUIRefreshDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMissionBuilderUIRefresh, bool, bFinishedModifying);

