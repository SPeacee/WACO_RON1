#pragma once
#include "CoreMinimal.h"
#include "CachedImagesProvider.h"
#include "CachedImagesDownloadProvider.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class UCachedImagesDownloadProvider : public UCachedImagesProvider {
    GENERATED_BODY()
public:
    UCachedImagesDownloadProvider();

private:
    UFUNCTION(BlueprintCallable)
    void OnRequestCompleted(const FString& RequestedURL, UTexture2D* ResultedTexture);
    
};

