#include "DeployChemlightActivity.h"
#include "ActivityFiniteStateMachine.h"
#include "Chemlight.h"

UDeployChemlightActivity::UDeployChemlightActivity() {
    this->ActivityName = FText::FromString(TEXT("Deploy Chemlight"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DeployChemlightActivity_StateMachine"));
    this->DeployItemClass = AChemlight::StaticClass();
}

void UDeployChemlightActivity::OnChemlightThrown(ABaseItem* Item) {
}


