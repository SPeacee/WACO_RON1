#include "OptionsGameplay.h"

UOptionsGameplay::UOptionsGameplay() {
    this->LinkAccountButton = NULL;
    this->CrossplayButton = NULL;
    this->AllowModdedPlayerButton = NULL;
    this->JoinModdedServersButton = NULL;
}

void UOptionsGameplay::UpdateModdedButtons(float DeltaTime, FText GoToMainMenuText) {
}

void UOptionsGameplay::UpdateEOSButtons(float DeltaTime, FText WaitingForNetwork, FText NetworkErrorText, FText GoToMainMenuText, FText AccountLinkedToText, FText CrossplayRequireEOSText, FText EnableSystemSettingCrossplayXSX, FText EnabledText, FText DisabledText) {
}


