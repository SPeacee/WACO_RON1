#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "CachedImagesProvider.generated.h"

class UCachedImagesProvider;

UCLASS(Blueprintable)
class UCachedImagesProvider : public UObject {
    GENERATED_BODY()
public:
    // Add this for OnResultCallback and FetchResultCallback in UCachedImagesFetcher
    UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE(FImageFetchCallback);

    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCachedImagesProvider* FallbackProvider;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FImageFetchCallback OnResultCallback;
    
    UCachedImagesProvider();

};

