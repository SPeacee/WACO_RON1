#include "HotkeyWidget.h"

UHotkeyWidget::UHotkeyWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->Hotkey_Text = NULL;
    this->Hotkey_Image = NULL;
    this->HotkeyDivider_Image = NULL;
    this->RemainingUses_Text = NULL;
    this->Anim_Pressed = NULL;
    this->Anim_Released = NULL;
    this->Anim_AcquireItem = NULL;
    this->bCustomAnimation = false;
    this->bShowRemainingUses = false;
    this->bHideWhenEmpty = false;
    this->bSupportsInput = false;
    this->bPlayAcquireAnimation = false;
    this->EmptyAlpha = 0.50f;
    this->MaxPips = 0;
    this->CurrentPip = -1;
    this->HoldProgress = 0.00f;
    this->LastItemCount = -1;
}

void UHotkeyWidget::SetMaxPips(int32 InMaxPips) {
}

void UHotkeyWidget::SetHotkeyRemainingUses(int32 InRemainingUses) {
}

void UHotkeyWidget::SetHotkeyImage(const FSlateBrush& Brush) {
}

void UHotkeyWidget::SetHoldProgress(float InProgress) {
}

void UHotkeyWidget::SetCurrentPip(int32 InCurrentPip) {
}

void UHotkeyWidget::RefreshHotkey() {
}

void UHotkeyWidget::PlayReleasedAnimation() {
}

void UHotkeyWidget::PlayPressedAnimation() {
}





