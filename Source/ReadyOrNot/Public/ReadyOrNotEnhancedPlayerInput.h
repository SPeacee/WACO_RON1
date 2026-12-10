#pragma once
#include "CoreMinimal.h"
#include "EnhancedInputSubsystems.h"
#include "ReadyOrNotEnhancedPlayerInput.generated.h"

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API UReadyOrNotEnhancedPlayerInput : public UEnhancedPlayerInput {
    GENERATED_BODY()
public:
    UReadyOrNotEnhancedPlayerInput();

};

