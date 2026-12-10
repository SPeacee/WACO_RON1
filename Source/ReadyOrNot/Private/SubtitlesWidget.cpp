#include "SubtitlesWidget.h"

USubtitlesWidget::USubtitlesWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->SubtitleBlockClass = NULL;
    this->MaxSubtitles = 3;
    this->LingerTime = 1.00f;
    this->FadeInTime = 0.80f;
    this->FadeOutTime = 1.00f;
    this->PadInTime = 0.50f;
    this->SubtitlesVerticalBox = NULL;
    this->PreviousSubtitle = NULL;
}



