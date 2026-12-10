#include "GameFeatureLibrary.h"

UGameFeatureLibrary::UGameFeatureLibrary() {
}

bool UGameFeatureLibrary::IsRunningInGeforceNow() {
    return false;
}

bool UGameFeatureLibrary::IsGameVersionEnabled(EGameVersionRestriction InFeature) {
    return false;
}

bool UGameFeatureLibrary::IsGameDemo() {
    return false;
}

bool UGameFeatureLibrary::IsFullGame() {
    return false;
}

bool UGameFeatureLibrary::IsFeatureEnabled(EGameFeature InFeature) {
    return false;
}

EGamePlatform UGameFeatureLibrary::GetPlatform() {
    return EGamePlatform::None;
}

void UGameFeatureLibrary::ClearGameFeatureCache() {
}


