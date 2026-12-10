#include "BanManagerProfile.h"

UBanManagerProfile::UBanManagerProfile() {
}

void UBanManagerProfile::RemoveBannedPlayer(const FString& UniquePlayerId) {
}

bool UBanManagerProfile::IsPlayerBanned(const FString& UniquePlayerId) const {
    return false;
}

TMap<FString, FPlayerBanInfo> UBanManagerProfile::GetBannedPlayers() {
    return TMap<FString, FPlayerBanInfo>();
}

void UBanManagerProfile::AddBannedPlayer(const FString& UniquePlayerId, const FString& DisplayName, const EBanType BanType) {
}


