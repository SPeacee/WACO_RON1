#pragma once
#include "CoreMinimal.h"
#include "NameTagCacheElement.generated.h"

class UTextureRenderTarget2D;

USTRUCT(BlueprintType)
struct FNameTagCacheElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTextureRenderTarget2D* RenderTarget;
    
    READYORNOT_API FNameTagCacheElement();
};

