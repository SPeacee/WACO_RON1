#include "WorldActionActivity.h"
#include "ActivityFiniteStateMachine.h"

UWorldActionActivity::UWorldActionActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__WorldActionActivity"));
    this->bAbortIfNotMovingForAWhile = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__WorldActionActivity_StateMachine"));
    this->bUseSingleAnimationMontage = false;
    this->SingleMontage = NULL;
    this->bUseAnimationDataTableMontage = false;
    this->StartMontage = NULL;
    this->LoopMontage = NULL;
    this->EndMontage = NULL;
    this->InterruptedMontage = NULL;
    this->LoopTime = 10.00f;
    this->bAllowUnarmed = true;
    this->bHolsterWeapon = true;
    this->bShouldAlwaysWalk = false;
    this->bShouldAlwaysSprint = false;
    this->bShouldStrafeToLocation = true;
    this->bRequiresExactLocation = true;
    this->bRequiresExactRotation = true;
    this->bAllowShootDuringMove = false;
    this->bAbortOnSeenSwat = true;
    this->bUseAbortOnSwatWithinDistance = false;
    this->AbortOnSwatWithinDistance = 500.00f;
    this->bAbortOnMeleeHit = false;
    this->bAbortOnStun = false;
    this->bAbortOnAggressiveNoise = true;
    this->bAbortOnFriendlyDeath = false;
    this->bAbortOnKnownFriendlyDeath = false;
    this->bMarkWorldActionUnusedOnFail = false;
    this->WorldAction = NULL;
}





void UWorldActionActivity::HandleStun(AReadyOrNotCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser) {
}

void UWorldActionActivity::HandleMeleeHit(AReadyOrNotCharacter* InstigatorCharacter) {
}


