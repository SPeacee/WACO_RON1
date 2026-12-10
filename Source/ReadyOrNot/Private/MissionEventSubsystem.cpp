#include "MissionEventSubsystem.h"

UMissionEventSubsystem::UMissionEventSubsystem() {
}

bool UMissionEventSubsystem::HasEventFired(FGameplayTag EventTag) {
    return false;
}

float UMissionEventSubsystem::GetTimeEventFired(FGameplayTag EventTag) {
    return 0.0f;
}

void UMissionEventSubsystem::FireEvent(FGameplayTag EventTag, bool bAllowRefire) {
}

void UMissionEventSubsystem::AddEventListener(FGameplayTag EventTag, FOnMissionEvent Delegate) {
}


