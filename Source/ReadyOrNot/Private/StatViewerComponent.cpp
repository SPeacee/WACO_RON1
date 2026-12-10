#include "StatViewerComponent.h"

UStatViewerComponent::UStatViewerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}


void UStatViewerComponent::HandleStatChanged(const FString& ChangedStatID) {
}

int64 UStatViewerComponent::GetStatValue(bool GetGlobal) const {
    return 0;
}

FString UStatViewerComponent::GetStatString(bool GetGlobal) const {
    return TEXT("");
}


