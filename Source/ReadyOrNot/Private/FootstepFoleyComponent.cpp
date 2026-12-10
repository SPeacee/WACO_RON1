#include "FootstepFoleyComponent.h"

UFootstepFoleyComponent::UFootstepFoleyComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ShapeBodySetup = NULL;
    this->SetEventTo = NULL;
    this->SetEventToRemote = NULL;
    this->bPlayOnPlayer = true;
    this->bPlayEveryStep = true;
}

void UFootstepFoleyComponent::StoppedOverlapping(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void UFootstepFoleyComponent::StartedOverlapping(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}


