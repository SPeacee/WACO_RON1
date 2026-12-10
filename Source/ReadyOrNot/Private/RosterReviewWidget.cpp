#include "RosterReviewWidget.h"

URosterReviewWidget::URosterReviewWidget() {
    this->RosterManager = NULL;
}

void URosterReviewWidget::OpenRoster() {
}

FText URosterReviewWidget::GetTherapistReminderPrompt() {
    return FText::GetEmpty();
}

TArray<URosterCharacter*> URosterReviewWidget::GetCharactersSortedByReviewScore() const {
    return TArray<URosterCharacter*>();
}

TArray<URosterCharacter*> URosterReviewWidget::GetAllCharacters() {
    return TArray<URosterCharacter*>();
}






