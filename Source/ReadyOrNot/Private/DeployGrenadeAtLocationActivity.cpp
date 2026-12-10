#include "DeployGrenadeAtLocationActivity.h"
#include "ActivityFiniteStateMachine.h"

UDeployGrenadeAtLocationActivity::UDeployGrenadeAtLocationActivity() {
    this->ActivityName = FText::FromString(TEXT("Deploy Grenade"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DeployGrenadeAtLocationActivity_StateMachine"));
}


