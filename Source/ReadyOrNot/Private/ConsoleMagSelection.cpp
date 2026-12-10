#include "ConsoleMagSelection.h"

UConsoleMagSelection::UConsoleMagSelection() : UUserWidget(FObjectInitializer::Get()) {
    this->Container = NULL;
    this->PlayerCharacter = NULL;
}

void UConsoleMagSelection::OnWeaponFired(ABaseWeapon* Weapon) {
}

void UConsoleMagSelection::OnMagCheck(ABaseMagazineWeapon* MagazineWeapon) {
}


