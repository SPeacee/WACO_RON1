#include "InterestOverrideZone.h"

AInterestOverrideZone::AInterestOverrideZone(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->bGenerateOverlapEventsDuringLevelStreaming = true;
    this->bSuspectOnly = true;
    this->bCivilianOnly = true;
}

void AInterestOverrideZone::OnWorldBeginPlay() {
}

void AInterestOverrideZone::OnEndOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}

void AInterestOverrideZone::OnBeginOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}

bool AInterestOverrideZone::GetCurrentInterestInfo(ACyberneticCharacter* AI, FVector& OutLocation, AActor*& OutActor) const {
    return false;
}


