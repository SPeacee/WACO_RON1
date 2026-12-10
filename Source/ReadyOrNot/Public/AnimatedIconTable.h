#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "AnimatedIcon.h"
#include "AnimatedIconTable.generated.h"

USTRUCT(BlueprintType)
struct FAnimatedIconTable : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAnimatedIcon AnimatedIcon;
    
    READYORNOT_API FAnimatedIconTable();
};

