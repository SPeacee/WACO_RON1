#include "DoorBreachActivity.h"
#include "ActivityFiniteStateMachine.h"

UDoorBreachActivity::UDoorBreachActivity() {
    this->ActivityName = FText::FromString(TEXT("Breaching Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DoorBreachActivity_StateMachine"));
    this->BreachItem = NULL;
}

void UDoorBreachActivity::TickBreachedStage(float DeltaTime, float Uptime) {
}

void UDoorBreachActivity::OnBreacherKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

bool UDoorBreachActivity::IsBreachFinished() const {
    return false;
}

void UDoorBreachActivity::FinishDoorBreach() {
}

void UDoorBreachActivity::ExitBreachedStage() {
}

void UDoorBreachActivity::EnterBreachedStage() {
}


