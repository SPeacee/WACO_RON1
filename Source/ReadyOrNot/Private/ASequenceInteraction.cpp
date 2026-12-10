#include "ASequenceInteraction.h"
#include "Components/BoxComponent.h"

AASequenceInteraction::AASequenceInteraction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivateInRange = false;
    this->ReferencedCharacterViewTarget = NULL;
    this->RadiusComp = CreateDefaultSubobject<UBoxComponent>(TEXT("RadiusBox"));
    this->LastPlayedSequencerCharacter = NULL;
    this->RadiusComp->SetupAttachment(RootComponent);
}

void AASequenceInteraction::OnSequencerFinished() {
}

void AASequenceInteraction::OnBoxOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void AASequenceInteraction::OnBoxEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}


