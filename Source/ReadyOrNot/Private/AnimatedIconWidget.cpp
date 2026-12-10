#include "AnimatedIconWidget.h"

UAnimatedIconWidget::UAnimatedIconWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->CurrentIndex = 0;
    this->ElapsedTime = 0.00f;
    this->bPaused = false;
    this->InteractCircle_Overlay = NULL;
    this->InteractIcon_SizeBox = NULL;
    this->IconSwitcher = NULL;
    this->Frame_1 = NULL;
    this->Frame_2 = NULL;
    this->Frame_3 = NULL;
    this->Frame_4 = NULL;
    this->Frame_5 = NULL;
    this->Frame_6 = NULL;
    this->Frame_7 = NULL;
    this->Frame_8 = NULL;
    this->FrameImages[0] = NULL;
    this->FrameImages[1] = NULL;
    this->FrameImages[2] = NULL;
    this->FrameImages[3] = NULL;
    this->FrameImages[4] = NULL;
    this->FrameImages[5] = NULL;
    this->FrameImages[6] = NULL;
    this->FrameImages[7] = NULL;
    this->ProgressCircle_Image = NULL;
    this->Anim_Interact = NULL;
    this->Anim_Focus = NULL;
    this->ProgressCircleMaterial = NULL;
    this->ParentComponent = NULL;
    this->MID_ProgressCircle = NULL;
}

void UAnimatedIconWidget::UnPauseIconAnim() {
}

void UAnimatedIconWidget::StopInteractAnim() {
}

void UAnimatedIconWidget::StopFocusAnim() {
}


void UAnimatedIconWidget::SetInteractIconSize(float InInteractCircleSize, float InInteractIconSize) {
}

void UAnimatedIconWidget::SetCurrentProgress(float Percent) {
}

void UAnimatedIconWidget::SetActiveIcon(int32 Index) {
}

void UAnimatedIconWidget::PlayInteractAnim() {
}

void UAnimatedIconWidget::PlayFocusAnim(bool bReverse) {
}

void UAnimatedIconWidget::PauseIconAnim() {
}


