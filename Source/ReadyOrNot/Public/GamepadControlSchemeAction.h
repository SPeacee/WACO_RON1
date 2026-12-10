#pragma once
#include "CoreMinimal.h"
#include "EGamepadControlSchemeKeyType.h"
#include "GamepadControlSchemeKeyPair.h"
#include "GamepadControlSchemeAction.generated.h"

USTRUCT(BlueprintType)
struct FGamepadControlSchemeAction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGamepadControlSchemeKeyPair KeyPair;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Action;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGamepadControlSchemeKeyType KeyType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsCustomized;
    
    READYORNOT_API FGamepadControlSchemeAction();
};

