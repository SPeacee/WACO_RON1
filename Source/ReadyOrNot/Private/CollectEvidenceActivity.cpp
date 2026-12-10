#include "CollectEvidenceActivity.h"
#include "ActivityFiniteStateMachine.h"

UCollectEvidenceActivity::UCollectEvidenceActivity() {
    this->ActivityName = FText::FromString(TEXT("Secure Evidence"));
    this->bIsProgressActivity = true;
    this->bPauseIfTrackingEnemy = true;
    this->bPauseIfRecentlyInCombat = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__CollectEvidenceActivity_StateMachine"));
    this->EvidenceItem = NULL;
}

void UCollectEvidenceActivity::TickCollectStage(float DeltaTime, float Uptime) {
}

void UCollectEvidenceActivity::OnEvidenceCollected(AReadyOrNotCharacter* CollectingCharacter) {
}

void UCollectEvidenceActivity::OnCollectEvidenceEnd() {
}

void UCollectEvidenceActivity::OnCollectEvidenceBegin() {
}

void UCollectEvidenceActivity::EnterMoveToStage() {
}

void UCollectEvidenceActivity::EnterCollectStage() {
}

bool UCollectEvidenceActivity::CanCollectEvidence() const {
    return false;
}


