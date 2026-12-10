#include "MetaGameProfile.h"

UMetaGameProfile::UMetaGameProfile() {
    this->MetaGameVersion = 0;
    this->MaxCampaignSlots = 3;
    this->TotalLobbyLogins = 0;
    this->bHasCompletedTutorial = false;
    this->bHasShownQuickPlayPopup = false;
    this->bHasShownQuickPlayStationPopup = false;
    this->bHasShownCommanderPopup = false;
    this->bHasShownCrossplayPopup = false;
    this->CompletedTastingHotDrinks = 1;
    this->bHasUpgradedForDLC3 = false;
}


