#include "DataSingleton.h"

UDataSingleton::UDataSingleton() {
    this->bDrawNoNameplates = false;
    this->bShowGrenadeDamage = false;
    this->PenetrationData = NULL;
    this->CampaignData = NULL;
    this->AmmoDataLookupTable = NULL;
    this->AnimatedIconLookupTable = NULL;
    this->DoorDataLookupTable = NULL;
    this->TrapDataLookupTable = NULL;
    this->ConversationLookupTable = NULL;
    this->GameSettingsLookupTable = NULL;
    this->RonInputKeyTable = NULL;
    this->InputKeyGamePadIconTable = NULL;
    this->GamepadHoldTimesDataTable = NULL;
    this->DefaultPistolDrawMontage = NULL;
    this->DefaultPistolHolsterMontage = NULL;
    this->DefaultRifleDrawMontage = NULL;
    this->DefaultRifleHolsterMontage = NULL;
}

void UDataSingleton::UnloadLevels() {
}

void UDataSingleton::RefreshInputKeyTable() {
}

void UDataSingleton::LoadLevels() {
}


