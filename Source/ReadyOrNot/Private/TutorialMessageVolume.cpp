#include "TutorialMessageVolume.h"

ATutorialMessageVolume::ATutorialMessageVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MessageMapID = TEXT("Default__TutorialMessageVolume");
    this->bIsBigPopUp = false;
    this->bHasDisplayedMessage = false;
}

void ATutorialMessageVolume::TutorialBoxEndOverlap(AActor* ThisActor, AActor* OtherActor) {
}

void ATutorialMessageVolume::TutorialBoxBeginOverlap(AActor* ThisActor, AActor* OtherActor) {
}

void ATutorialMessageVolume::GenerateMessageContent() {
}


