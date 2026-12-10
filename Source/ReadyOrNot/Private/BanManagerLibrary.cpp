#include "BanManagerLibrary.h"

UBanManagerLibrary::UBanManagerLibrary() {
}

void UBanManagerLibrary::UnbanPlayer(UObject* WorldContextObject, const FString& UniquePlayerId) {
}

bool UBanManagerLibrary::IsPlayerBanned(UObject* WorldContextObject, const FString& UniquePlayerId) {
    return false;
}

TMap<FString, FPlayerBanInfo> UBanManagerLibrary::GetBannedPlayers(UObject* WorldContextObject) {
    return TMap<FString, FPlayerBanInfo>();
}

void UBanManagerLibrary::BanPlayer(UObject* WorldContextObject, const FString& UniquePlayerId, const FString& DisplayName, const EBanType BanType) {
}


