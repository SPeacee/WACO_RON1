#include "ShotgunDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

UShotgunDoorActivity::UShotgunDoorActivity() {
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ShotgunDoorActivity_StateMachine"));
    this->bReturnToPositionAfterInteraction = true;
}

void UShotgunDoorActivity::OnDoorShotgunned() {
}

void UShotgunDoorActivity::OnDoorKicked() {
}


