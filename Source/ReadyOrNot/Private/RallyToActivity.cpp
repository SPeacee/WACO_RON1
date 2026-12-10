#include "RallyToActivity.h"
#include "ActivityFiniteStateMachine.h"

URallyToActivity::URallyToActivity() {
    this->ActivityName = FText::FromString(TEXT("Move To"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__RallyToActivity_StateMachine"));
    this->Target = NULL;
}

void URallyToActivity::TickMoveToTargetState(float DeltaTime, float Uptime) {
}

void URallyToActivity::TickFindLOSOnTarget(float DeltaTime, float Uptime) {
}

void URallyToActivity::EnterMoveToTargetState() {
}

void URallyToActivity::EnterFindLOSOnTarget() {
}

bool URallyToActivity::CanFindLOSOnTarget() const {
    return false;
}


