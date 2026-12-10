#include "VOIPTalkerEntryWidget.h"

UVOIPTalkerEntryWidget::UVOIPTalkerEntryWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->PlayerState = NULL;
    this->PlayerName = NULL;
    this->PlayerChannel = NULL;
    this->VoiceImage = NULL;
}

FText UVOIPTalkerEntryWidget::GetVoiceTypeText() const {
    return FText::GetEmpty();
}

FSlateColor UVOIPTalkerEntryWidget::GetVoiceTypeColor() const {
    return FSlateColor{};
}


