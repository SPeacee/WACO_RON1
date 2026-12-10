#include "EOSMultiplayerSubsystem.h"

UEOSMultiplayerSubsystem::UEOSMultiplayerSubsystem() {
    this->IsAsyncOperationInProgress = false;
}

bool UEOSMultiplayerSubsystem::TryLinkEpicAccount() {
    return false;
}

bool UEOSMultiplayerSubsystem::IsNetworkConnected() {
    return false;
}

bool UEOSMultiplayerSubsystem::IsLoginSuccessful() const {
    return false;
}

bool UEOSMultiplayerSubsystem::IsLoginComplete() const {
    return false;
}

bool UEOSMultiplayerSubsystem::IsConnectionStatusMatchingWithFilters(int32 ConnectionFilters) const {
    return false;
}

bool UEOSMultiplayerSubsystem::IsAccountLinked() const {
    return false;
}

int32 UEOSMultiplayerSubsystem::GetMultiplayerConnectionStatus() const {
    return 0;
}

FString UEOSMultiplayerSubsystem::GetMatchmakingRegions() const {
    return TEXT("");
}

FString UEOSMultiplayerSubsystem::GetHostRegion() const {
    return TEXT("");
}

FString UEOSMultiplayerSubsystem::GetEOSAccountName() const {
    return TEXT("");
}

bool UEOSMultiplayerSubsystem::EnableAccountLinkingUI() {
    return false;
}

bool UEOSMultiplayerSubsystem::CanLinkEpicAccount() const {
    return false;
}


