#include "MainMenu_V3.h"

UMainMenu_V3::UMainMenu_V3() {
    this->bEnableFindSessionCOOPButton = false;
    this->bEnableFindSessionPVPButton = false;
    this->StreamingInstall = NULL;
    this->EOSMultiplayerSubsystem = NULL;
}


void UMainMenu_V3::TryShowCrossplayWarning() {
}

bool UMainMenu_V3::TryLinkEpicAccount() {
    return false;
}

bool UMainMenu_V3::ShouldShowRestartDialog() {
    return false;
}

bool UMainMenu_V3::ShouldShowModsButton() {
    return false;
}

void UMainMenu_V3::Reconnect() {
}

void UMainMenu_V3::OpenModioTermsOfService() {
}

void UMainMenu_V3::OpenModioEmailAuthentication() {
}

void UMainMenu_V3::OpenModioBrowser() {
}

void UMainMenu_V3::OnTermsOfServiceDenied() {
}

void UMainMenu_V3::OnTermsOfServiceAccepted() {
}

void UMainMenu_V3::OnModsButtonPressed() {
}



void UMainMenu_V3::OnModioEmailAuthenticationDenied() {
}

void UMainMenu_V3::OnModioEmailAuthenticationAccepted() {
}


void UMainMenu_V3::OnAllChunksIsInstalled() {
}

bool UMainMenu_V3::IsServerBrowserEnabled() const {
    return false;
}

bool UMainMenu_V3::IsNetworkConnected() {
    return false;
}

bool UMainMenu_V3::IsModUpdating() {
    return false;
}

void UMainMenu_V3::HideCrossplayWarning() {
}

UMainMenu_V3* UMainMenu_V3::GetWidgetInstance() {
    return NULL;
}

FText UMainMenu_V3::GetPublicLobbyCooldown() const {
    return FText::GetEmpty();
}

bool UMainMenu_V3::EOSLoginSuccessful() {
    return false;
}

bool UMainMenu_V3::EOSLoginComplete() {
    return false;
}

void UMainMenu_V3::EnableMainMenuInputPreprocessor() {
}

void UMainMenu_V3::DisableMainMenuInputPreprocessor() {
}

void UMainMenu_V3::CloseModioBrowser() {
}

bool UMainMenu_V3::CanPlayPublicLobby() const {
    return false;
}

bool UMainMenu_V3::CanLinkEpicAccount() const {
    return false;
}


