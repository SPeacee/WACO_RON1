#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "InputActionMap.generated.h"

class UInputAction;

USTRUCT(BlueprintType)
struct FInputActionMap {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInputAction* InputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag InputTag;
    
    READYORNOT_API FInputActionMap();
};

