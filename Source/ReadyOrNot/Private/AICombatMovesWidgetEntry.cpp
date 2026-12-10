#include "AICombatMovesWidgetEntry.h"

UAICombatMovesWidgetEntry::UAICombatMovesWidgetEntry() : UUserWidget(FObjectInitializer::Get()) {
    this->CombatAction_TextBlock = NULL;
    this->SuccessfulConsiderations_TextBlock = NULL;
    this->FailedConsiderations_TextBlock = NULL;
    this->RunTime_TextBlock = NULL;
}


