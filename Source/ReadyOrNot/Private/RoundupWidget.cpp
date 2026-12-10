#include "RoundupWidget.h"

URoundupWidget::URoundupWidget() {
    this->bIsCollapsed = false;
    this->bUsingGamepad = false;
    this->MetaGameProfile = NULL;
    this->CommanderProfile = NULL;
    this->RosterManager = NULL;
}




void URoundupWidget::OnMissionBuilderUIRefresh(bool bFinishedModyfing) {
}

void URoundupWidget::OnInputMethodChanged(const ECommonInputType InputMethod) {
}


bool URoundupWidget::IsNewCommanderModeSave() const {
    return false;
}

bool URoundupWidget::IsCMBOperational() const {
    return false;
}










