#pragma once
#include "CoreMinimal.h"
#include "ECachedPlayerAttribute.h"
#include "PlayerCachedEntry.h"
#include "PlayerCachedInfo.generated.h"

USTRUCT(BlueprintType)
struct FPlayerCachedInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TEnumAsByte<ECachedPlayerAttribute>, FPlayerCachedEntry> AttributeEntries;
    
    READYORNOT_API FPlayerCachedInfo();
};

