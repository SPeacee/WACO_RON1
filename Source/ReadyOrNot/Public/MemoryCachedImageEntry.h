#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "MemoryCachedImageEntry.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct FMemoryCachedImageEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDateTime LastAccess;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* Texture;
    
    READYORNOT_API FMemoryCachedImageEntry();
};

