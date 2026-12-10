#include "PickupItemActivity.h"
#include "ActivityFiniteStateMachine.h"

UPickupItemActivity::UPickupItemActivity() {
    this->ActivityName = FText::FromString(TEXT("Pickup Item"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__PickupItemActivity_StateMachine"));
    this->SearchRadius = 1000.00f;
    this->ItemCacheActor = NULL;
    this->PickupItem = NULL;
}

void UPickupItemActivity::OnPickupItemComplete() {
}


