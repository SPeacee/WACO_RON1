#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "RoNMovementStyle.h"
#include "RoNMoveStyleTable.generated.h"

USTRUCT(BlueprintType)
struct FRoNMoveStyleTable : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRoNMovementStyle> MoveStyles;
    
    READYORNOT_API FRoNMoveStyleTable();
};

