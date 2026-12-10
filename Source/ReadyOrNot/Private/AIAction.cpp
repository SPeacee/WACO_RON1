#include "AIAction.h"

UAIAction::UAIAction() {
    this->OwningController = NULL;
    this->LastMoveRequestPathID = 0;
    this->LastMoveRequestMoveID = 0;
    this->bAbortActionOnPathingError = true;
}

bool UAIAction::WantsAbort() const {
    return false;
}


bool UAIAction::ShouldPerformAction_Implementation() const {
    return false;
}

bool UAIAction::ShouldForcePerformAction_Implementation() {
    return false;
}

void UAIAction::RequestMove(FVector Location, float AcceptanceRadius) {
}




void UAIAction::OnPathFound(int32 PathId, ERonNavigationQueryResult Result) {
}


void UAIAction::OnMoveComplete(AAIController* Controller, int32 RequestID) {
}




bool UAIAction::HasTag(const FName Tag) const {
    return false;
}

FName UAIAction::GetMoveStyleOverride_Implementation() const {
    return NAME_None;
}

ACyberneticCharacter* UAIAction::GetCharacter() const {
    return NULL;
}

int32 UAIAction::GetActionRunCount() const {
    return 0;
}

FAIActionData UAIAction::GetActionData() const {
    return FAIActionData{};
}

FString UAIAction::GatherDebugInfo_Implementation() const {
    return TEXT("");
}



void UAIAction::AbortAction() {
}


