#pragma once
#include "CoreMinimal.h"
#include "DownloadImageTex2DDelegateDelegate.generated.h"

class UTexture2D;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FDownloadImageTex2DDelegate, const FString&, InUrl, UTexture2D*, Texture);

