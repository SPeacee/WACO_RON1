#include "CommonFooterActionWidget.h"

UCommonFooterActionWidget::UCommonFooterActionWidget() {
    this->bIsDynamicIcon = false;
    this->bRequiresHold = false;
}

void UCommonFooterActionWidget::UpdateInputWidgetProgress(UCommonActionWidget* InputActionWidget, float HeldPercent) {
}


void UCommonFooterActionWidget::SetInputActions(TArray<FDataTableRowHandle> InInputActions) {
}

void UCommonFooterActionWidget::SetInputAction(FDataTableRowHandle InInputAction) {
}


FKey UCommonFooterActionWidget::GetInputActionKey(FDataTableRowHandle InputActionRow) {
    return FKey{};
}

FSlateBrush UCommonFooterActionWidget::GetActionWidgetBrush(UCommonActionWidget* InCommonActionWidget) {
    return FSlateBrush{};
}


void UCommonFooterActionWidget::DetermineInputIconType() {
}


