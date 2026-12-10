#include "C2DoorActivity.h"
#include "ActivityFiniteStateMachine.h"

UC2DoorActivity::UC2DoorActivity() {
    this->ActivityName = FText::FromString(TEXT("C2 Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__C2DoorActivity_StateMachine"));
}

void UC2DoorActivity::PerformDetonateC2Stage(float DeltaTime, float Uptime) {
}

void UC2DoorActivity::OnC2Placed() {
}

void UC2DoorActivity::OnC2Detonate() {
}

void UC2DoorActivity::EnterDetonateC2Stage() {
}

bool UC2DoorActivity::CanDetonateC2() const {
    return false;
}


