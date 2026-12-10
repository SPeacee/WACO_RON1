#pragma once
#include "CoreMinimal.h"
#include "ItemPair.generated.h"

class ABaseItem;

USTRUCT(BlueprintType)
struct FItemPair {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* Item;
    
    READYORNOT_API FItemPair();
};

