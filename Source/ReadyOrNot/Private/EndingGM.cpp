#include "EndingGM.h"

AEndingGM::AEndingGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->urlShortName = TEXT("ending");
    this->bTimelimitUsedInMode = false;
    this->CommanderProfile = NULL;
}

void AEndingGM::ReturnToStation() {
}

void AEndingGM::AddProgressionTag(FName InProgressionTag) {
}


