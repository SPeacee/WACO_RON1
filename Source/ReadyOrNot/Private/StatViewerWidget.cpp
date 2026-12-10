#include "StatViewerWidget.h"

UStatViewerWidget::UStatViewerWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->StatSystem = NULL;
}

void UStatViewerWidget::UpdateStatIDs() {
}



void UStatViewerWidget::HandleStatChanged(const FString& ChangedStatID) {
}

int64 UStatViewerWidget::GetStatValueRounded(const FString& StatID, bool GetGlobal) const {
    return 0;
}

double UStatViewerWidget::GetStatValue(const FString& StatID, bool GetGlobal) const {
    return 0.0;
}

FString UStatViewerWidget::GetStatString(const FString& StatID, bool GetGlobal) const {
    return TEXT("");
}


