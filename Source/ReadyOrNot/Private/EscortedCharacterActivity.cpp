#include "EscortedCharacterActivity.h"
#include "ActivityFiniteStateMachine.h"

UEscortedCharacterActivity::UEscortedCharacterActivity() {
    this->ActivityName = FText::FromString(TEXT("Escorted Character Activity"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__EscortedCharacterActivity_StateMachine"));
}


