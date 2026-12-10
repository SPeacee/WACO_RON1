#pragma once
#include "CoreMinimal.h"
#include "OnOnlinePlatformTypeChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOnlinePlatformTypeChanged, int32, OnlinePlatformType);

