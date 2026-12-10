#include "TutorialWidget.h"

UTutorialWidget::UTutorialWidget() {
    this->bUsingGamepad = false;
    this->DescriptionIconSize = TEXT("20");
}


void UTutorialWidget::SetData(const FTutorialWidgetData& InData) {
}


void UTutorialWidget::OnInputMethodChanged(const ECommonInputType InputMethod) {
}


FText UTutorialWidget::GetTitle() const {
    return FText::GetEmpty();
}

bool UTutorialWidget::GetShowFooter() const {
    return false;
}

FText UTutorialWidget::GetDescription() const {
    return FText::GetEmpty();
}


