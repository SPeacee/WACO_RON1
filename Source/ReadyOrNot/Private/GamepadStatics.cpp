#include "GamepadStatics.h"

UGamepadStatics::UGamepadStatics() {
}

void UGamepadStatics::UpdateTriggerEffects(ULocalPlayer* LocalPlayer, uint8 Start, uint8 End, uint8 Strength) {
}

void UGamepadStatics::ToggleThumbstickUiNavigation(bool bEnableThumbstickNavigation) {
}

bool UGamepadStatics::ShouldUseAdaptiveWeaponTrigger(ULocalPlayer* LocalPlayer) {
    return false;
}

bool UGamepadStatics::ShouldUseAdaptiveAimTrigger(ULocalPlayer* LocalPlayer) {
    return false;
}

void UGamepadStatics::SetLightBarColor(FColor Color) {
}

void UGamepadStatics::ResetLightBar() {
}

void UGamepadStatics::ResetControllerOrientation(int32 ControllerId) {
}

bool UGamepadStatics::IsUsingPlaystationController(ULocalPlayer* LocalPlayer) {
    return false;
}

bool UGamepadStatics::IsAnalogValueOutsideDeadZone(const float Magnitude) {
    return false;
}

bool UGamepadStatics::GetIsTriggerStarted(ULocalPlayer* LocalPlayer, int32 ControllerId, bool RightTrigger) {
    return false;
}

bool UGamepadStatics::GetIsTriggered(ULocalPlayer* LocalPlayer, int32 ControllerId, bool RightTrigger) {
    return false;
}

bool UGamepadStatics::GetFireTriggerEffectsEnabled(ULocalPlayer* LocalPlayer) {
    return false;
}

ESupportedControllerType UGamepadStatics::GetControllerType(ULocalPlayer* LocalPlayer) {
    return ESupportedControllerType::XInputController;
}

bool UGamepadStatics::GetAimTriggerEffectsEnabled(ULocalPlayer* LocalPlayer) {
    return false;
}

void UGamepadStatics::EnableTriggerEffects(ULocalPlayer* LocalPlayer) {
}

void UGamepadStatics::EnableLightBar() {
}

void UGamepadStatics::DisableTriggerEffects(ULocalPlayer* LocalPlayer) {
}


