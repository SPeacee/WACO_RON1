#pragma once
#include "CoreMinimal.h"
#include "CompatibleItemsArray.generated.h"

class ULoadoutCustomization;

USTRUCT(BlueprintType)
struct FCompatibleItemsArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutCustomization*> CompatibleItems;
    
    READYORNOT_API FCompatibleItemsArray();
};

