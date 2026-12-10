#pragma once
#include "CoreMinimal.h"
#include "CachedImagesFetchCallbackDelegate.generated.h"

class UTexture2D;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FCachedImagesFetchCallback, UTexture2D*, InTexture);

