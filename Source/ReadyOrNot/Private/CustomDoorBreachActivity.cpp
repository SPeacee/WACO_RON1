#include "CustomDoorBreachActivity.h"
#include "ActivityFiniteStateMachine.h"

UCustomDoorBreachActivity::UCustomDoorBreachActivity() {
    this->ActivityName = FText::FromString(TEXT("Custom Door Breach"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__CustomDoorBreachActivity_StateMachine"));
    this->bReturnToPositionAfterInteraction = true;
}



