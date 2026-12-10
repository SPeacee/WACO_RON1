#include "CachedImagesDiskProvider.h"

UCachedImagesDiskProvider::UCachedImagesDiskProvider() {
    this->MaxDiskCachedImages = 1000;
    this->MaxParallelTasks = 4;
}

void UCachedImagesDiskProvider::FOnImageWriteComplete(bool bSuccess) {
}


