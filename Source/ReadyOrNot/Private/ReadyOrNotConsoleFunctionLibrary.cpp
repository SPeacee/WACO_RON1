#include "ReadyOrNotConsoleFunctionLibrary.h"

UReadyOrNotConsoleFunctionLibrary::UReadyOrNotConsoleFunctionLibrary() {
}

bool UReadyOrNotConsoleFunctionLibrary::IsPcPlatform() {
    return false;
}

ERuntimeDevice UReadyOrNotConsoleFunctionLibrary::GetRuntimeDeviceProfile() {
    return ERuntimeDevice::PS4;
}

void UReadyOrNotConsoleFunctionLibrary::ConsoleApplyLevelSpecificSettings(const FString& MapName, bool QualityOverFrameRate) {
}


