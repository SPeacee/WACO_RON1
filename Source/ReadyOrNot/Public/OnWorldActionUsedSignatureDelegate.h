#pragma once
#include "CoreMinimal.h"
#include "OnWorldActionUsedSignatureDelegate.generated.h"

class AWorldAction;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnWorldActionUsedSignature, AWorldAction*, WorldAction);

