#include "KickDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

UKickDoorActivity::UKickDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Kicking Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__KickDoorActivity_StateMachine"));
}

void UKickDoorActivity::OnDoorKicked() {
}


