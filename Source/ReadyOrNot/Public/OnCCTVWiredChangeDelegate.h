#pragma once
#include "CoreMinimal.h"
#include "OnCCTVWiredChangeDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCCTVWiredChange, bool, bIsWired);

