#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "GamepadControlSchemeKeyPair.generated.h"

USTRUCT(BlueprintType)
struct FGamepadControlSchemeKeyPair {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey PairedKey;
    
    READYORNOT_API FGamepadControlSchemeKeyPair();
};

