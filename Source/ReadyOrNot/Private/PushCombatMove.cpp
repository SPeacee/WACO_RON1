#include "PushCombatMove.h"
#include "ActivityFiniteStateMachine.h"

UPushCombatMove::UPushCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__PushCombatMove"));
    this->bAllowPartialMove = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__PushCombatMove_StateMachine"));
    this->bRequireMagazineWeapon = true;
}


