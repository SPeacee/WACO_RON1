#include "DeadmanActivateActivity.h"
#include "ActivityFiniteStateMachine.h"

UDeadmanActivateActivity::UDeadmanActivateActivity() {
    this->ActivityName = FText::FromString(TEXT("Commit Suicide"));
    this->bNoMoveActivity = true;
    this->bAbortIfNotMovingForAWhile = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DeadmanActivateActivity_StateMachine"));
}

void UDeadmanActivateActivity::OnStunned(AReadyOrNotCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser) {
}

void UDeadmanActivateActivity::OnMeleeHitTaken(AReadyOrNotCharacter* InstigatorCharacter) {
}

void UDeadmanActivateActivity::OnDamaged(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining) {
}


