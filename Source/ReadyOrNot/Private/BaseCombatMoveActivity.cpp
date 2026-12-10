#include "BaseCombatMoveActivity.h"
#include "ActivityFiniteStateMachine.h"

UBaseCombatMoveActivity::UBaseCombatMoveActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__BaseCombatMoveActivity"));
    this->bFinishActivityWhenOverriden = true;
    this->bAbortIfNotMovingForAWhile = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__BaseCombatMoveActivity_StateMachine"));
    this->OwningCombatActivity = NULL;
    this->FailureCount = 0;
    this->LastSuccessTime = 0.00f;
    this->LastFailTime = 0.00f;
    this->InterruptActivity = NULL;
    this->bRequireMagazineWeapon = false;
}


bool UBaseCombatMoveActivity::HasLOSToEnemy() const {
    return false;
}

bool UBaseCombatMoveActivity::HasAnyOtherCombatMoveGotLocation(const FVector& TestLocation, float Tolerance) const {
    return false;
}

UBaseActivity* UBaseCombatMoveActivity::GetInterruptActivity() const {
    return NULL;
}

void UBaseCombatMoveActivity::GenerateNavigablePoints(const FVector& GenAroundLoc, const FNavGenerationParameters& NavGenerationParameters, TArray<FVector>& OutLocations) {
}

void UBaseCombatMoveActivity::FinishCombatMove(bool bSuccess) {
}


