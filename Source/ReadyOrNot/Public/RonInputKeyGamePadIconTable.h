#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "Styling/SlateBrush.h"
#include "RonInputKeyGamePadIconTable.generated.h"

USTRUCT(BlueprintType)
struct FRonInputKeyGamePadIconTable : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush PS5;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush XSX;
    
    READYORNOT_API FRonInputKeyGamePadIconTable();
};

