#include "MunitionsSlot.h"

UMunitionsSlot::UMunitionsSlot() {
    this->SlotCount = 0;
    this->ElementContainer = NULL;
    this->gs = NULL;
    this->bHasElementsPrevious = false;
    this->bHasElementsNext = false;
    this->LoadoutFunctionLibrary = NULL;
    this->PrimaryAmmoIcon = NULL;
    this->SecondaryAmmoIcon = NULL;
    this->CS_GasIcon = NULL;
    this->FlashbangIcon = NULL;
    this->StingerIcon = NULL;
    this->C2ChargeIcon = NULL;
    this->WedgeIcon = NULL;
    this->PeppersprayIcon = NULL;
    this->LockpickGunIcon = NULL;
    this->TaserIcon = NULL;
    this->NineBangIcon = NULL;
}


void UMunitionsSlot::UpdateSlotCount() {
}

void UMunitionsSlot::UpdateElementContainerPreview(FSavedLoadout PreviewLoadout) {
}

void UMunitionsSlot::UpdateElementContainer() {
}

void UMunitionsSlot::SetTacticalSlot() {
}

void UMunitionsSlot::SetSecondaryAmmoSlot() {
}

void UMunitionsSlot::SetPrimaryAmmoSlot() {
}

void UMunitionsSlot::SetPreviewTacticalSlot(FSavedLoadout PreviewLoadout) {
}

void UMunitionsSlot::SetPreviewSecondaryAmmoSlot(FSavedLoadout PreviewLoadout) {
}

void UMunitionsSlot::SetPreviewPrimaryAmmoSlot(FSavedLoadout PreviewLoadout) {
}

void UMunitionsSlot::SetPreviewGrenadeSlot(FSavedLoadout PreviewLoadout) {
}

void UMunitionsSlot::SetGrenadeSlot() {
}




