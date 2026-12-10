#include "SuppressionCombatMove.h"
#include "ActivityFiniteStateMachine.h"

USuppressionCombatMove::USuppressionCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__SuppressionCombatMove"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__SuppressionCombatMove_StateMachine"));
    this->bRequireMagazineWeapon = true;
}


