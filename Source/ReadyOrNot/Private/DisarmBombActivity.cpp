#include "DisarmBombActivity.h"
#include "ActivityFiniteStateMachine.h"

UDisarmBombActivity::UDisarmBombActivity() {
    this->ActivityName = FText::FromString(TEXT("Disarm Bomb"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DisarmBombActivity_StateMachine"));
    this->Hostage = NULL;
    this->DisarmInteraction = NULL;
}

void UDisarmBombActivity::TickMoveToState(float DeltaTime, float Uptime) {
}

void UDisarmBombActivity::TickDisarmState(float DeltaTime, float Uptime) {
}

void UDisarmBombActivity::OnTakeDamage(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining) {
}

void UDisarmBombActivity::OnHostageKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void UDisarmBombActivity::OnDisarmComplete_Slave(AActor* Actor) {
}

void UDisarmBombActivity::EnterMoveToState() {
}

void UDisarmBombActivity::EnterDisarmState() {
}

bool UDisarmBombActivity::CanStartDisarm() const {
    return false;
}


