#include "PlayerActionPromptWidget.h"

UPlayerActionPromptWidget::UPlayerActionPromptWidget() {
    this->ActionText = FText::FromString(TEXT("Press <Red>[Key]</> to <Red>[Action]</>"));
    this->Anim_OnShow = NULL;
    this->bInUse = false;
}

void UPlayerActionPromptWidget::UpdateText(const FText& InText, bool bAnimate, bool bLoopAnimation) {
}

void UPlayerActionPromptWidget::SetUIScaling() {
}



bool UPlayerActionPromptWidget::IsInUse() const {
    return false;
}

FText UPlayerActionPromptWidget::GetActionText() const {
    return FText::GetEmpty();
}

void UPlayerActionPromptWidget::ClearText() {
}


