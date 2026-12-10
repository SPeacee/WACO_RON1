#pragma once
#include "CoreMinimal.h"
#include "OnMultiplayerConnectionChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMultiplayerConnectionChanged, bool, bMultiplayerConnectionAvailable);

