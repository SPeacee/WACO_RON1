#include "DoorInteractionActivity.h"
#include "ActivityFiniteStateMachine.h"

UDoorInteractionActivity::UDoorInteractionActivity() {
    this->ActivityName = FText::FromString(TEXT("Door Interaction"));
    this->bIsProgressActivity = true;
    this->bFinishActivityWhenOverriden = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DoorInteractionActivity_StateMachine"));
    this->Door = NULL;
    this->bReturnToPositionAfterInteraction = false;
    this->bDisablePlayerDoorInteraction = true;
    this->bHadShieldEquipped = false;
    this->InteractionAnimMontage = NULL;
}

void UDoorInteractionActivity::TickReturnStage(float DeltaTime, float Uptime) {
}

bool UDoorInteractionActivity::ShouldGetInPosition() const {
    return false;
}

void UDoorInteractionActivity::PerformInteractStage(float DeltaTime, float Uptime) {
}

void UDoorInteractionActivity::PerformGetInPositionStage(float DeltaTime, float Uptime) {
}

void UDoorInteractionActivity::OnInteractionEnd() {
}

void UDoorInteractionActivity::OnInteractionBegin() {
}

void UDoorInteractionActivity::OnDoorOpened() {
}

void UDoorInteractionActivity::OnDoorMovementBlocked() {
}

void UDoorInteractionActivity::OnDoorClosed() {
}

void UDoorInteractionActivity::OnDoorBroken() {
}

void UDoorInteractionActivity::ExitReturnStage() {
}

void UDoorInteractionActivity::ExitInteractStage() {
}

void UDoorInteractionActivity::ExitGetInPositionStage() {
}

void UDoorInteractionActivity::EnterReturnStage() {
}

void UDoorInteractionActivity::EnterInteractStage() {
}

void UDoorInteractionActivity::EnterGetInPositionStage() {
}

bool UDoorInteractionActivity::CanReturn() const {
    return false;
}

bool UDoorInteractionActivity::CanInteract() const {
    return false;
}


