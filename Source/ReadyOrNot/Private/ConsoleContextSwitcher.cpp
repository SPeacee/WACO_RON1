#include "ConsoleContextSwitcher.h"

UConsoleContextSwitcher::UConsoleContextSwitcher() {
    this->ContextSwitcher = NULL;
    this->GrenadeSelection = NULL;
    this->TacticalSelection = NULL;
    this->FireModes = NULL;
    this->MagSelection = NULL;
    this->FadeIn = NULL;
    this->FadeOut = NULL;
}

void UConsoleContextSwitcher::SwapToTactical() {
}

void UConsoleContextSwitcher::SwapToMag(ABaseMagazineWeapon* MagazineWeapon) {
}

void UConsoleContextSwitcher::SwapToGrenades() {
}

void UConsoleContextSwitcher::SwapToFireModes() {
}


