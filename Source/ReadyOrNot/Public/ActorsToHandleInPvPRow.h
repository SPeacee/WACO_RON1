#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "ActorsToHandleInPvPRow.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FActorsToHandleInPvPRow : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<AActor> Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDestroy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisableInterractable;
    
    READYORNOT_API FActorsToHandleInPvPRow();
};

