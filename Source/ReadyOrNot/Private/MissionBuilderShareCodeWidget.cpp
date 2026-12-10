#include "MissionBuilderShareCodeWidget.h"

UMissionBuilderShareCodeWidget::UMissionBuilderShareCodeWidget() : UUserWidget(FObjectInitializer::Get()) {
}

FString UMissionBuilderShareCodeWidget::PasteFromClipboard() {
    return TEXT("");
}

bool UMissionBuilderShareCodeWidget::IsShareCodeValid(const FText& ShareCode) {
    return false;
}

int32 UMissionBuilderShareCodeWidget::GetShareCodeMaxCount() const {
    return 0;
}

void UMissionBuilderShareCodeWidget::CopyToClipboard(const FText& ShareCode) {
}


