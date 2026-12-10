#include "ScoringComponent.h"

UScoringComponent::UScoringComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnabled = true;
    this->ObjectiveLevel = EObjectiveLevel::SecondaryObjective;
    this->bAutoAddToScorePool = true;
    this->bShowPopupOnTakeAllScoresWithNoChange = false;
}

int32 UScoringComponent::GetTotalScore(bool bOnlyEnabled, const bool bOnlyGiven) const {
    return 0;
}

int32 UScoringComponent::GetScore(const FText& ScoreName) const {
    return 0;
}


