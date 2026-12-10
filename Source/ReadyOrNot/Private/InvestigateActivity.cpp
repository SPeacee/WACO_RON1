#include "InvestigateActivity.h"
#include "ActivityFiniteStateMachine.h"

UInvestigateActivity::UInvestigateActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__InvestigateActivity"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__InvestigateActivity_StateMachine"));
    this->bShouldHolsterWeapon = false;
    this->bShouldSurrenderFromActivity = false;
    this->bOneShotAnimationDataTable = true;
    this->TableMontageName = TEXT("tp_lookaround_upperbody");
}


