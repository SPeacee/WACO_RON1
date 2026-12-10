#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "RonKey.h"
#include "RonInputKeyTable.generated.h"

USTRUCT(BlueprintType)
struct FRonInputKeyTable : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRonKey Key;
    
    READYORNOT_API FRonInputKeyTable();
};

