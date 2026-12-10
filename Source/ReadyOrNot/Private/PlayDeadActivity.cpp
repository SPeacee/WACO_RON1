#include "PlayDeadActivity.h"
#include "ActivityFiniteStateMachine.h"

UPlayDeadActivity::UPlayDeadActivity() {
    this->ActivityName = FText::FromString(TEXT("Play Dead"));
    this->bNoMoveActivity = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__PlayDeadActivity_StateMachine"));
}

void UPlayDeadActivity::OnStunned(AReadyOrNotCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser) {
}

void UPlayDeadActivity::OnHeardYell(AReadyOrNotCharacter* Shouter, bool bLOS) {
}

void UPlayDeadActivity::OnDamaged(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining) {
}


