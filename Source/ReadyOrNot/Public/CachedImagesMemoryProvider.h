#pragma once
#include "CoreMinimal.h"
#include "CachedImagesProvider.h"
#include "MemoryCachedImageEntry.h"
#include "CachedImagesMemoryProvider.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class UCachedImagesMemoryProvider : public UCachedImagesProvider {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FMemoryCachedImageEntry> CachedImages;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxMemoryCachedImages;
    
public:
    UCachedImagesMemoryProvider();

};

