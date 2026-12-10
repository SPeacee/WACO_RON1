#include "ObjectiveTrigger.h"

FObjectiveTrigger::FObjectiveTrigger() {
    this->ObjectiveClass = NULL;
    this->TriggerStatus = EObjectiveStatus::Objective_InProgress;
    this->Objective = NULL;
    this->bTriggered = false;
}

