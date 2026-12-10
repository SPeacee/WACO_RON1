#pragma once
#include "CoreMinimal.h"
#include "CancelClickedDelegateDelegate.generated.h"

class UStandardModal;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCancelClickedDelegate, UStandardModal*, CallingModal);

