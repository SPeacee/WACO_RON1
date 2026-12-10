#include "CTFTriggerBox.h"

ACTFTriggerBox::ACTFTriggerBox(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TextRender = NULL;
}

void ACTFTriggerBox::OnBeginOverlap_Implementation(AActor* OverlappedActor, AActor* OtherActor) {
}

bool ACTFTriggerBox::FulfillsRequirements_Implementation() {
    return false;
}


