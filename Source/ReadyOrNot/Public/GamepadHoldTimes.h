#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EGamepadAction.h"
#include "GamepadHoldTimes.generated.h"

USTRUCT(BlueprintType)
struct FGamepadHoldTimes : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EGamepadAction> GamepadAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoldTime;
    
    READYORNOT_API FGamepadHoldTimes();
};

