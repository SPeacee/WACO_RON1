#include "PlayersList.h"

UPlayersList::UPlayersList() {
}

bool UPlayersList::VivoxAvailable() {
    return false;
}

void UPlayersList::UpdatedMutedState() {
}

void UPlayersList::SetMutedState(const FString& UniqueNetId, bool Value) {
}

APlayerState* UPlayersList::GetPlayerStateFromUniqueId(const FString& UniqueID) {
    return NULL;
}

void UPlayersList::GetPlayersList() {
}

bool UPlayersList::GetMutedState(const FString& UniqueNetId) {
    return false;
}

bool UPlayersList::EOSVoiceAvailable() const {
    return false;
}

bool UPlayersList::CanChangeMutedState(const FString& UniqueNetId) {
    return false;
}


