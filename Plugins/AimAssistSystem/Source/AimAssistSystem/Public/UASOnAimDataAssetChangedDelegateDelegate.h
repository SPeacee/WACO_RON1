#pragma once
#include "CoreMinimal.h"
#include "UASOnAimDataAssetChangedDelegateDelegate.generated.h"

class UUASAimAssistConfigDataAsset;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUASOnAimDataAssetChangedDelegate, UUASAimAssistConfigDataAsset*, NewAsset);

