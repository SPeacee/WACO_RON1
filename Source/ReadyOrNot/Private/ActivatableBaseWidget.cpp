#include "ActivatableBaseWidget.h"

UActivatableBaseWidget::UActivatableBaseWidget() {
    this->RONGS = NULL;
}

bool UActivatableBaseWidget::UpdateDebugInfo_Implementation() {
    return false;
}

void UActivatableBaseWidget::ToggleWidgetVisibility(bool bNotHitTestable) {
}

void UActivatableBaseWidget::StopWidgetAnimation_Internal(UWidgetAnimation* InWidgetAnimation) {
}

void UActivatableBaseWidget::ShowWidget(bool bNotHitTestable) {
}

void UActivatableBaseWidget::PlayWidgetAnimation_Internal(UWidgetAnimation* InWidgetAnimation, bool bRestartIfAlreadyPlaying) {
}

void UActivatableBaseWidget::PlaySoundEffect(UFMODEvent* SoundEffectToPlay) {
}

void UActivatableBaseWidget::PauseWidgetAnimation_Internal(UWidgetAnimation* InWidgetAnimation) {
}

bool UActivatableBaseWidget::IsMouseAxisBeyondThreshold(const FVector2D& InMouseDelta) {
    return false;
}

bool UActivatableBaseWidget::IsGamepadAxisBeyondThreshold(const FVector2D& InGamepadAxis) {
    return false;
}

bool UActivatableBaseWidget::IsBlockingAnimationPlaying_Implementation() {
    return false;
}

void UActivatableBaseWidget::HideWidget() {
}

bool UActivatableBaseWidget::HasMouseMoved() const {
    return false;
}

FVector2D UActivatableBaseWidget::GetMousePosition() const {
    return FVector2D{};
}

FVector2D UActivatableBaseWidget::GetMouseDelta() const {
    return FVector2D{};
}

FVector2D UActivatableBaseWidget::GetCenterScreenPosition() {
    return FVector2D{};
}


