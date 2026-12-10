#include "MainMenu.h"

UMainMenu::UMainMenu() {
    this->BackgroundCanvas = NULL;
    this->PlayBtn = NULL;
    this->FindCOOPSessionBtn = NULL;
    this->FindPVPSessionBtn = NULL;
    this->PlayPublicLobbyBtn = NULL;
    this->PlayFriendsOnlyBtn = NULL;
    this->Txt_BackEndConnection = NULL;
    this->Txt_PublicLobbyCooldown = NULL;
    this->bEnableFindSessionCOOPButton = false;
    this->bEnableFindSessionPVPButton = false;
}

void UMainMenu::OpenModMenu() {
}

FText UMainMenu::GetVersion() const {
    return FText::GetEmpty();
}

FText UMainMenu::GetPublicLobbyCooldown() const {
    return FText::GetEmpty();
}

void UMainMenu::CloseModMenu() {
}

bool UMainMenu::CanPlayPublicLobby() const {
    return false;
}


