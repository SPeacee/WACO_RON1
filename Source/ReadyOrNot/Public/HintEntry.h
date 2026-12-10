#pragma once
#include "CoreMinimal.h"
#include "HintRow.h"
#include "HintEntry.generated.h"

USTRUCT(BlueprintType)
struct FHintEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RowName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHintRow Row;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Index;
    
    READYORNOT_API FHintEntry();
};

