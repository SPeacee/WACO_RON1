#include "TeamViewWidget.h"

UTeamViewWidget::UTeamViewWidget() {
    this->bAllowHelicopterView = true;
    this->PlayerViewImage = NULL;
    this->PlayerNameText = NULL;
    this->PlayerHealthStatusText = NULL;
    this->PlayerTeamIndicatorImage = NULL;
    this->SwitchViewRichText = NULL;
    this->CloseViewRichText = NULL;
    this->CurrentViewIndexText = NULL;
    this->HelicopterNoImage = NULL;
    this->DynamicMat = NULL;
}

void UTeamViewWidget::UpdateInputText() {
}


void UTeamViewWidget::OnInputMethodChanged(ECommonInputType InputType) {
}

FText UTeamViewWidget::FormatKeybindText(const FText& InputEvent, const FText& InputAction) {
    return FText::GetEmpty();
}


