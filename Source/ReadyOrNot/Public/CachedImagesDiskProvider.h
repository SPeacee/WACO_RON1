#pragma once
#include "CoreMinimal.h"
#include "CachedImagesProvider.h"
#include "DiskCachedImageEntry.h"
#include "CachedImagesDiskProvider.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class UCachedImagesDiskProvider : public UCachedImagesProvider {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FDiskCachedImageEntry> CachedImages;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxDiskCachedImages;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxParallelTasks;
    
public:
    UCachedImagesDiskProvider();

private:
    UFUNCTION(BlueprintCallable)
    void FOnImageWriteComplete(bool bSuccess);
    
};

