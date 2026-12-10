#include "CommonFooterWidget.h"

UCommonFooterWidget::UCommonFooterWidget() {
    this->bConsumeInput = false;
    this->bIsPersistent = false;
    this->bOverrideInputActionText = false;
    this->bUsingGamepad = false;
}


void UCommonFooterWidget::OnInputMethodChanged(const ECommonInputType InputMethod) {
}

void UCommonFooterWidget::OnDismissInputActionProgressNative(float HeldPercent) {
}

void UCommonFooterWidget::OnDismissInputActionNative() {
}

FText UCommonFooterWidget::GetFooterText() const {
    return FText::GetEmpty();
}




