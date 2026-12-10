#include "DeployWedgeActivity.h"
#include "ActivityFiniteStateMachine.h"

UDeployWedgeActivity::UDeployWedgeActivity() {
    this->ActivityName = FText::FromString(TEXT("Wedge Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DeployWedgeActivity_StateMachine"));
    this->bReturnToPositionAfterInteraction = true;
}


