#include "ConsoleHotkeys.h"

UConsoleHotkeys::UConsoleHotkeys() : UUserWidget(FObjectInitializer::Get()) {
    this->DpadNavigation = NULL;
    this->UpIcon = NULL;
    this->RightIcon = NULL;
    this->DownIcon = NULL;
    this->DownIconCounter = NULL;
    this->LeftIcon = NULL;
    this->HotkeyItemWheel = NULL;
    this->HotkeyItemBandages = NULL;
    this->IconSwitcher = NULL;
    this->AttachmentPips = NULL;
    this->MaxPips = 0;
    this->CurrentPip = -1;
    this->HoldProgress = 0.00f;
    this->CommandWheel = NULL;
    this->PlayerCharacter = NULL;
    this->LastEquippedItem = NULL;
}

void UConsoleHotkeys::UpdateVOIPIcons() {
}

void UConsoleHotkeys::UpdateSightIcon(bool bUsingCanted) {
}

void UConsoleHotkeys::UpdateItemHotkey(ABaseItem* Item) {
}

void UConsoleHotkeys::SetUpIsHidden(bool bHidden) {
}

void UConsoleHotkeys::SetSightIcon() {
}

void UConsoleHotkeys::SetRightIsHidden(bool bHidden) {
}

void UConsoleHotkeys::SetMaxPips(int32 InMaxPips) {
}

void UConsoleHotkeys::SetLowReadyIcon() {
}

void UConsoleHotkeys::SetLongTacticalIcon() {
}

void UConsoleHotkeys::SetLeftIsHidden(bool bHidden) {
}

void UConsoleHotkeys::SetLayout(TEnumAsByte<EConsoleHotkeysLayout> Layout) {
}

void UConsoleHotkeys::SetIsHidden(bool bHidden) {
}


void UConsoleHotkeys::SetHotkeyItemWheelIsHidden(bool bHidden) {
}

void UConsoleHotkeys::SetHoldProgress(float InProgress) {
}

void UConsoleHotkeys::SetDownIsHidden(bool bHidden) {
}

void UConsoleHotkeys::SetCurrentPip(int32 InCurrentPip) {
}

void UConsoleHotkeys::SetCommandWheelReference(UCommandWheel* CommandWheelPtr) {
}

void UConsoleHotkeys::SetChemlightHidden(bool bHidden) {
}

void UConsoleHotkeys::SetCantedSightsHiddenTraining(bool bHidden) {
}

void UConsoleHotkeys::SetAttachmentIcon() {
}

void UConsoleHotkeys::ResetIconColors() {
}

void UConsoleHotkeys::RefreshHotkeys() {
}




void UConsoleHotkeys::OnFireModeChanged(APlayerCharacter* _pc, EFireMode newFireMode, EFireMode _lfm) {
}

void UConsoleHotkeys::OnChemlightThrown(APlayerCharacter* NewPlayerCharacter) {
}

void UConsoleHotkeys::OnBandagesUpdated() {
}

void UConsoleHotkeys::ItemEquipped(ABaseItem* Item) {
}

void UConsoleHotkeys::InventoryChanged(ABaseItem* Item) {
}








