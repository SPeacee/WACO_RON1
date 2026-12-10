#include "MainMenuGM.h"

AMainMenuGM::AMainMenuGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MainMenuMusic = NULL;
    this->MainMenuAmbience = NULL;
    this->AuthenticationMenu = NULL;
    this->MissionSelect = NULL;
    this->MissionPortal = NULL;
}


void AMainMenuGM::ShowMainMenuMsg() {
}

bool AMainMenuGM::ShouldShowQuickPlayStationPopup() {
    return false;
}

bool AMainMenuGM::ShouldShowQuickPlayPopup() {
    return false;
}

bool AMainMenuGM::ShouldShowCrossplayPopup() {
    return false;
}

bool AMainMenuGM::ShouldShowCommanderModePopup() {
    return false;
}

void AMainMenuGM::SetQuickPlayStationPopupFlag(bool bPopup) {
}

void AMainMenuGM::SetQuickPlayPopupFlag(bool bPopup) {
}

void AMainMenuGM::SetGameVersionAcknowledged(EGameVersionRestriction GameVersionRestriction) {
}

void AMainMenuGM::SetCrossplayPopupFlag(bool bPopup) {
}

void AMainMenuGM::SetCommanderPopupFlag(bool bPopup) {
}

void AMainMenuGM::QuickPlayConsole() {
}

void AMainMenuGM::OpenQuickPlay() {
}

void AMainMenuGM::OnTrainingSuccess() {
}

void AMainMenuGM::OnNetworkConnectionChanged(bool bIsMultiplayerConnectionAvailable) {
}

void AMainMenuGM::OnLobbySuccess() {
}

void AMainMenuGM::OnLobbyFailed() {
}

void AMainMenuGM::OnFindSessionSuccess(const TArray<FBlueprintSessionResult>& Results) {
}

void AMainMenuGM::OnFindSessionFailed(const TArray<FBlueprintSessionResult>& Results) {
}

void AMainMenuGM::OnDestroySessionBeforeStartingLobby() {
}

void AMainMenuGM::OnBanStatusChecked(const FString& SteamId, bool bIsBanned, const FString& BanReason, bool bIsMySteamId) {
}

bool AMainMenuGM::LoadMainMenuIfInStartupLevelOnPS5() {
    return false;
}

void AMainMenuGM::JoinSession(const FBlueprintSessionResult Session) {
}

bool AMainMenuGM::IsSearchingForSession() {
    return false;
}

bool AMainMenuGM::HasGameVersionBeenAcknowledged(EGameVersionRestriction GameVersionRestriction) {
    return false;
}

bool AMainMenuGM::HasCompletedTraining() {
    return false;
}

void AMainMenuGM::GoToTraining() {
}

void AMainMenuGM::GoToLobby(bool bOnlineMode, bool bFriendsOnly, ECrossplayOverride CrossplayOverride, bool bMissionBuilder) {
}

void AMainMenuGM::GoToCommanderMode(int32 ProfileSlot, bool bIronmanMode, bool bTutorialMode, FGameplayTag SelectedDifficulty) {
}

void AMainMenuGM::FindOnlineSession(bool bNewSearch, bool bPVPSession) {
}

void AMainMenuGM::FindNextSessionList() {
}


void AMainMenuGM::ContinueCommanderMode() {
}

bool AMainMenuGM::CanContinueCommanderMode() {
    return false;
}

void AMainMenuGM::CancelSessionSearch() {
}


