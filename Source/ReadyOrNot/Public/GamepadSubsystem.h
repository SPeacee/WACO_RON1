#pragma once
#include "CoreMinimal.h"
#include "Subsystems/LocalPlayerSubsystem.h"
#include "GamepadSubsystem.generated.h"

UCLASS(Blueprintable)
class UGamepadSubsystem : public ULocalPlayerSubsystem {
    GENERATED_BODY()
public:
    UGamepadSubsystem();

    UFUNCTION(BlueprintCallable)
    void UpdateAdaptiveTriggerSettings();
    
};

