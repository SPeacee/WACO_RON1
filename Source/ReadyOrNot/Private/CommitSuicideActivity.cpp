#include "CommitSuicideActivity.h"
#include "ActivityFiniteStateMachine.h"

UCommitSuicideActivity::UCommitSuicideActivity() {
    this->ActivityName = FText::FromString(TEXT("Commit Suicide"));
    this->bNoMoveActivity = true;
    this->bAbortIfNotMovingForAWhile = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__CommitSuicideActivity_StateMachine"));
}

void UCommitSuicideActivity::OnStunned(AReadyOrNotCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser) {
}

void UCommitSuicideActivity::OnMeleeHitTaken(AReadyOrNotCharacter* InstigatorCharacter) {
}

void UCommitSuicideActivity::OnHeardYell(AReadyOrNotCharacter* Shouter, bool bLOS) {
}

void UCommitSuicideActivity::OnDamaged(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining) {
}


