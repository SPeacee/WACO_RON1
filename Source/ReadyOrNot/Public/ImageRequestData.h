#pragma once
#include "CoreMinimal.h"
#include "CachedImagesFetchCallbackDelegate.h"
#include "ImageRequestData.generated.h"

USTRUCT(BlueprintType)
struct FImageRequestData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCachedImagesFetchCallback> ResultCallbacks;
    
    READYORNOT_API FImageRequestData();
};

