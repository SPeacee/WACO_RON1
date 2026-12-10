#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "DiskCachedImageEntry.generated.h"

USTRUCT(BlueprintType)
struct FDiskCachedImageEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDateTime LastAccess;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString FilePath;
    
    READYORNOT_API FDiskCachedImageEntry();
};

