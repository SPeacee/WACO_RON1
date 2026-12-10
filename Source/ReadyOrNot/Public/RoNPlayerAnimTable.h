#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "RoNPlayerAnimData.h"
#include "RoNPlayerAnimTable.generated.h"

USTRUCT(BlueprintType)
struct FRoNPlayerAnimTable : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRoNPlayerAnimData PlayerAnimData;
    
    READYORNOT_API FRoNPlayerAnimTable();
};

