#pragma once
#include "CoreMinimal.h"
#include "OnStatChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnStatChanged, const FString&, StatID);

