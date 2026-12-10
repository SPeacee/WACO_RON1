#include "EOSMultiplayerStatics.h"

UEOSMultiplayerStatics::UEOSMultiplayerStatics() {
}

void UEOSMultiplayerStatics::SetMaxPlayers(UObject* WorldContextObject, int32 InMaxPlayers) {
}

bool UEOSMultiplayerStatics::IsValidUniqueNetID(const APlayerController* InPlayerController) {
    return false;
}

bool UEOSMultiplayerStatics::IsValidBPUniqueNetID(const FBPUniqueNetId UniqueNetId) {
    return false;
}

bool UEOSMultiplayerStatics::IsPlayerBlocked(UObject* WorldContextObject, const FString& UniqueNetIdStr) {
    return false;
}

void UEOSMultiplayerStatics::GetUniqueNetIDString(const APlayerController* InPlayerController, FString& OutString) {
}

int32 UEOSMultiplayerStatics::GetMaxPlayers(UObject* WorldContextObject) {
    return 0;
}

bool UEOSMultiplayerStatics::EqualUniqueNetID(const FBPUniqueNetId& A, const FBPUniqueNetId& B) {
    return false;
}

bool UEOSMultiplayerStatics::CanChangeMutedState(UObject* WorldContextObject, const FString& UniqueNetId) {
    return false;
}

FString UEOSMultiplayerStatics::BPUniqueNetIDToString(const FBPUniqueNetId UniqueNetId) {
    return TEXT("");
}


