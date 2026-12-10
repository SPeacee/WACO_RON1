#include "MirrorUnderDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

UMirrorUnderDoorActivity::UMirrorUnderDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Mirror Under Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__MirrorUnderDoorActivity_StateMachine"));
    this->bReturnToPositionAfterInteraction = true;
    this->MirrorContactType = EMirrorContactType::AI;
}



