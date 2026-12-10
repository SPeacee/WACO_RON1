#include "TutorialGS.h"

ATutorialGS::ATutorialGS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TutorialMenuStreamedLevel = NULL;
    this->CurrentTutorialStreamedLevel = NULL;
    this->bFinishedUsingTutorialMenu = false;
}

void ATutorialGS::SetCurrentTutorialData(FTutorialMissionData TutorialData) {
}

void ATutorialGS::OnPostUpdateSwatCommands(USwatCommandWidget* Widget, TArray<FSwatCommand>& SwatCommands) {
}

TSoftObjectPtr<UWorld> ATutorialGS::GetCurrentTutorialStreamedLevel() {
    return NULL;
}


