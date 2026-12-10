#pragma once
#include "CoreMinimal.h"
#include "Components/VerticalBox.h"
#include "GamepadControlSchemeKeyPair.h"
#include "GamepadLayoutVerticalBox.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UGamepadLayoutVerticalBox : public UVerticalBox {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGamepadControlSchemeKeyPair TargetInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsLeftDirection;
    
    UGamepadLayoutVerticalBox();

};

