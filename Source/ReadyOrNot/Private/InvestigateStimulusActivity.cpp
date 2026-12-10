#include "InvestigateStimulusActivity.h"
#include "ActivityFiniteStateMachine.h"

UInvestigateStimulusActivity::UInvestigateStimulusActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__InvestigateStimulusActivity"));
    this->bFinishActivityWhenOverriden = true;
    this->bAllowPartialMove = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__InvestigateStimulusActivity_StateMachine"));
    this->Instigator = NULL;
}


