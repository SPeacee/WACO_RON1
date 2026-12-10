#include "DeployItemAtLocationActivity.h"
#include "ActivityFiniteStateMachine.h"

UDeployItemAtLocationActivity::UDeployItemAtLocationActivity() {
    this->ActivityName = FText::FromString(TEXT("Deploy Item"));
    this->bIsProgressActivity = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DeployItemAtLocationActivity_StateMachine"));
    this->DeployItemClass = NULL;
}

void UDeployItemAtLocationActivity::TickMoveToStage(float DeltaTime, float Uptime) {
}

void UDeployItemAtLocationActivity::TickDeployStage(float DeltaTime, float Uptime) {
}

void UDeployItemAtLocationActivity::ExitMoveToStage() {
}

void UDeployItemAtLocationActivity::ExitDeployStage() {
}

void UDeployItemAtLocationActivity::EnterMoveToStage() {
}

void UDeployItemAtLocationActivity::EnterDeployStage() {
}

bool UDeployItemAtLocationActivity::CanDeploy() const {
    return false;
}





