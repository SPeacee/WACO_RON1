#include "TakeCoverAtLandmarkActivity.h"
#include "ActivityFiniteStateMachine.h"

UTakeCoverAtLandmarkActivity::UTakeCoverAtLandmarkActivity() {
    this->ActivityName = FText::FromString(TEXT("Take Cover At Landmark"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__TakeCoverAtLandmarkActivity_StateMachine"));
    this->CoverLandmark = NULL;
    this->ChosenEntryProxy = NULL;
    this->ChosenExitProxy = NULL;
    this->SearchRadius = 1000.00f;
    this->EntryAnim = NULL;
    this->ExitAnim = NULL;
    this->LoopEntryAnim = NULL;
    this->LoopExitAnim = NULL;
}

void UTakeCoverAtLandmarkActivity::TickMoveToLandmarkState(float DeltaTime, float Uptime) {
}

void UTakeCoverAtLandmarkActivity::Tick_Wait_State(float DeltaTime, float Uptime) {
}

void UTakeCoverAtLandmarkActivity::Tick_ExitLandmark_State(float DeltaTime, float Uptime) {
}

void UTakeCoverAtLandmarkActivity::Tick_EnterLandmark_State(float DeltaTime, float Uptime) {
}

void UTakeCoverAtLandmarkActivity::Tick_AbruptExit_State(float DeltaTime, float Uptime) {
}

bool UTakeCoverAtLandmarkActivity::ShouldWait() const {
    return false;
}

void UTakeCoverAtLandmarkActivity::OnTakeDamage(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining) {
}

void UTakeCoverAtLandmarkActivity::OnStunned(AReadyOrNotCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser) {
}

void UTakeCoverAtLandmarkActivity::OnHeardYell(AReadyOrNotCharacter* Shouter, bool bLOS) {
}

void UTakeCoverAtLandmarkActivity::OnEnemyWeaponFire(AReadyOrNotCharacter* Character, ABaseMagazineWeapon* Weapon, FVector fireDirection) {
}

void UTakeCoverAtLandmarkActivity::EnterMoveToLandmarkState() {
}

void UTakeCoverAtLandmarkActivity::Enter_Wait_State() {
}

void UTakeCoverAtLandmarkActivity::Enter_ExitLandmark_State() {
}

void UTakeCoverAtLandmarkActivity::Enter_EnterLandmark_State() {
}

void UTakeCoverAtLandmarkActivity::Enter_AbruptExit_State() {
}

bool UTakeCoverAtLandmarkActivity::CanExitLandmark() const {
    return false;
}

bool UTakeCoverAtLandmarkActivity::CanEnterLandmark() const {
    return false;
}

bool UTakeCoverAtLandmarkActivity::CanAbruptlyExit() const {
    return false;
}


