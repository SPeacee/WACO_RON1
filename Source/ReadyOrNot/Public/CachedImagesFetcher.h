#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "CachedImagesFetchCallbackDelegate.h"
#include "CachedImagesProvider.h"
#include "ImageRequestData.h"
#include "CachedImagesFetcher.generated.h"

class UCachedImagesProvider;
class UTexture2D;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API UCachedImagesFetcher : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FImageRequestData> Requests;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCachedImagesProvider* CachedImagesProviders;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCachedImagesProvider::FImageFetchCallback FetchResultCallback;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableMemoryProvider;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableDiskProvider;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableDownloadProvider;
    
public:
    UCachedImagesFetcher();

private:
    UFUNCTION(BlueprintCallable)
    void OnImageFetchResult(const FString& InUrl, UTexture2D* InTexture);
    
public:
    UFUNCTION(BlueprintCallable)
    static bool IsCached(const FString& InUrl);
    
    UFUNCTION(BlueprintCallable)
    static void FetchImage(const FString& InUrl, FCachedImagesFetchCallback InImageFetchCallback);
    
    UFUNCTION(BlueprintCallable)
    static void CacheImage(const FString& InUrl, UTexture2D* InTexture);
    
};

