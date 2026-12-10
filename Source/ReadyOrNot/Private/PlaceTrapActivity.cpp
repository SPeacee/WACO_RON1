#include "PlaceTrapActivity.h"
#include "ActivityFiniteStateMachine.h"

UPlaceTrapActivity::UPlaceTrapActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__PlaceTrapActivity"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__PlaceTrapActivity_StateMachine"));
    this->bOneShotAnimationDataTable = true;
    this->TableMontageName = TEXT("tp_spct_place_trap");
    this->Door = NULL;
}

void UPlaceTrapActivity::OnTrapPlacementInterrupted() {
}


