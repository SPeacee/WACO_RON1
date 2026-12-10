#include "AICombatMovesWidget.h"

UAICombatMovesWidget::UAICombatMovesWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->CombatMoves_VerticalBox = NULL;
    this->AIName_TextBlock = NULL;
    this->NextAI_Button = NULL;
    this->CurrentAI = NULL;
    this->WidgetEntryClass = NULL;
    this->AIWorldWidgetClass = NULL;
}

void UAICombatMovesWidget::SetAIToFocus(ACyberneticCharacter* CyberneticCharacter) {
}

void UAICombatMovesWidget::OnNextAIButtonClicked() {
}


