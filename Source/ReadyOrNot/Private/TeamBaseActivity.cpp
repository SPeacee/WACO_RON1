#include "TeamBaseActivity.h"
#include "ActivityFiniteStateMachine.h"
#include "Templates/SubclassOf.h"

UTeamBaseActivity::UTeamBaseActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__TeamBaseActivity"));
    this->bAbortActivityIfCannotReachLocation = false;
    this->bAbortIfNotMovingForAWhile = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__TeamBaseActivity_StateMachine"));
    this->OverrideSquadPosition = ESquadPosition::SP_NONE;
    this->PreviousSquadPosition = ESquadPosition::SP_NONE;
    this->bIsSwapping = false;
}

bool UTeamBaseActivity::HasTeamReachedPosition(float Tolerance) const {
    return false;
}

AReadyOrNotCharacter* UTeamBaseActivity::GetSquadLeader() const {
    return NULL;
}

ACyberneticCharacter* UTeamBaseActivity::GetCharacterWithItem(TSubclassOf<ABaseItem> ItemClass) const {
    return NULL;
}

ACyberneticCharacter* UTeamBaseActivity::GetCharacterClosestToLocation(const FVector& TestLocation) const {
    return NULL;
}

ACyberneticCharacter* UTeamBaseActivity::GetCharacterClosestToCharacter(ACyberneticCharacter* InCharacter) const {
    return NULL;
}

ACyberneticCharacter* UTeamBaseActivity::GetCharacterAtSquadPosition(ESquadPosition SquadPosition) const {
    return NULL;
}


