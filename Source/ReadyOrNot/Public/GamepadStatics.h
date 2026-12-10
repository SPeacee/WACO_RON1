#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ESupportedControllerType.h"
#include "GamepadStatics.generated.h"

class ULocalPlayer;

UCLASS(Blueprintable)
class READYORNOT_API UGamepadStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UGamepadStatics();

    UFUNCTION(BlueprintCallable)
    static void UpdateTriggerEffects(ULocalPlayer* LocalPlayer, uint8 Start, uint8 End, uint8 Strength);
    
    UFUNCTION(BlueprintCallable)
    static void ToggleThumbstickUiNavigation(bool bEnableThumbstickNavigation);
    
    UFUNCTION(BlueprintCallable)
    static bool ShouldUseAdaptiveWeaponTrigger(ULocalPlayer* LocalPlayer);
    
    UFUNCTION(BlueprintCallable)
    static bool ShouldUseAdaptiveAimTrigger(ULocalPlayer* LocalPlayer);
    
    UFUNCTION(BlueprintCallable)
    static void SetLightBarColor(FColor Color);
    
    UFUNCTION(BlueprintCallable)
    static void ResetLightBar();
    
    UFUNCTION(BlueprintCallable)
    static void ResetControllerOrientation(int32 ControllerId);
    
    UFUNCTION(BlueprintCallable)
    static bool IsUsingPlaystationController(ULocalPlayer* LocalPlayer);
    
    UFUNCTION(BlueprintCallable)
    static bool IsAnalogValueOutsideDeadZone(const float Magnitude);
    
    UFUNCTION(BlueprintCallable)
    static bool GetIsTriggerStarted(ULocalPlayer* LocalPlayer, int32 ControllerId, bool RightTrigger);
    
    UFUNCTION(BlueprintCallable)
    static bool GetIsTriggered(ULocalPlayer* LocalPlayer, int32 ControllerId, bool RightTrigger);
    
    UFUNCTION(BlueprintCallable)
    static bool GetFireTriggerEffectsEnabled(ULocalPlayer* LocalPlayer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ESupportedControllerType GetControllerType(ULocalPlayer* LocalPlayer);
    
    UFUNCTION(BlueprintCallable)
    static bool GetAimTriggerEffectsEnabled(ULocalPlayer* LocalPlayer);
    
    UFUNCTION(BlueprintCallable)
    static void EnableTriggerEffects(ULocalPlayer* LocalPlayer);
    
    UFUNCTION(BlueprintCallable)
    static void EnableLightBar();
    
    UFUNCTION(BlueprintCallable)
    static void DisableTriggerEffects(ULocalPlayer* LocalPlayer);
    
};

