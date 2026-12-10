#include "CachedImagesFetcher.h"

UCachedImagesFetcher::UCachedImagesFetcher() {
    this->CachedImagesProviders = NULL;
    this->bEnableMemoryProvider = true;
    this->bEnableDiskProvider = false;
    this->bEnableDownloadProvider = true;
}

void UCachedImagesFetcher::OnImageFetchResult(const FString& InUrl, UTexture2D* InTexture) {
}

bool UCachedImagesFetcher::IsCached(const FString& InUrl) {
    return false;
}

void UCachedImagesFetcher::FetchImage(const FString& InUrl, FCachedImagesFetchCallback InImageFetchCallback) {
}

void UCachedImagesFetcher::CacheImage(const FString& InUrl, UTexture2D* InTexture) {
}


