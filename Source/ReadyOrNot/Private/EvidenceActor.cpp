#include "EvidenceActor.h"
#include "Components/BoxComponent.h"
#include "EvidenceComponent.h"
#include "ScoringComponent.h"

AEvidenceActor::AEvidenceActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PickupName = TEXT("Evidence");
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->EvidenceComponent = CreateDefaultSubobject<UEvidenceComponent>(TEXT("Evidence Component"));
    this->InteractionBox = CreateDefaultSubobject<UBoxComponent>(TEXT("Interaction Box"));
    this->EvidenceName = FText::FromString(TEXT("Evidence"));
    this->bInteractHeld = false;
    this->InteractionBox->SetupAttachment(RootComponent);
}

void AEvidenceActor::OnEvidenceStateChanged(EEvidenceActorState NewState) {
}

FText AEvidenceActor::GetEvidenceName() const {
    return FText::GetEmpty();
}


