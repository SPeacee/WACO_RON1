#pragma once
#include "CoreMinimal.h"
#include "OnLocalLoginCompletedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnLocalLoginCompleted, bool, InWasSuccessful);

