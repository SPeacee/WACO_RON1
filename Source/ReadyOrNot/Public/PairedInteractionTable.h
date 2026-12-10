#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "PairedInteractionTable.generated.h"

class UInteractionsData;

USTRUCT(BlueprintType)
struct FPairedInteractionTable : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UInteractionsData*> Interactions;
    
    READYORNOT_API FPairedInteractionTable();
};

