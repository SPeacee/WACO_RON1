#include "PickUpCharacterActivity.h"
#include "ActivityFiniteStateMachine.h"

UPickUpCharacterActivity::UPickUpCharacterActivity() {
    this->ActivityName = FText::FromString(TEXT("PickUpTarget"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__PickUpCharacterActivity_StateMachine"));
    this->PickUpCharacter = NULL;
}

void UPickUpCharacterActivity::TickPickUpStage(float DeltaTime, float Uptime) {
}

bool UPickUpCharacterActivity::IsPlaceDownComplete() const {
    return false;
}

void UPickUpCharacterActivity::EnterTransitStage() {
}

void UPickUpCharacterActivity::EnterPlaceDownStage() {
}

void UPickUpCharacterActivity::EnterPickUpStage() {
}

void UPickUpCharacterActivity::EnterMoveToStage() {
}

void UPickUpCharacterActivity::EnterCompleteStage() {
}

bool UPickUpCharacterActivity::CanTransitNow() const {
    return false;
}

bool UPickUpCharacterActivity::CanPlaceDownNow() const {
    return false;
}

bool UPickUpCharacterActivity::CanPickUpNow() const {
    return false;
}


