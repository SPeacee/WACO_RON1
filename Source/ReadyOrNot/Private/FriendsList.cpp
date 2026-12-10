#include "FriendsList.h"

UFriendsList::UFriendsList() {
    this->RetryAvatarURLsDelay = 1.00f;
    this->EOSMultiplayerSubsystem = NULL;
}

void UFriendsList::ViewPlatformProfile(FFriend Friend) {
}

void UFriendsList::OnConnectionStatusChanged_Implementation(bool bIsMultiplayerConnectionAvailable) {
}

void UFriendsList::JoinFriend(FFriend Friend) {
}

void UFriendsList::GetFriendsList() {
}

FBPUniqueNetId UFriendsList::CreateUniqueNetIdFromString(const FString& PlatformId) {
    return FBPUniqueNetId{};
}


