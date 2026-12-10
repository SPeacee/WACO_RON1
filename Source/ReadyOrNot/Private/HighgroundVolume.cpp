#include "HighgroundVolume.h"
#include "Components/AudioComponent.h"
#include "Components/BoxComponent.h"

AHighgroundVolume::AHighgroundVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Bounds"));
    this->AudioDebounce = 10.00f;
    this->Bounds = (UBoxComponent*)RootComponent;
    this->AudioComp = CreateDefaultSubobject<UAudioComponent>(TEXT("Speaker"));
    this->bWatching = false;
    this->SierraDesignation = 0;
    this->AudioComp->SetupAttachment(RootComponent);
}

void AHighgroundVolume::OnOverlapEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void AHighgroundVolume::OnOverlapBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void AHighgroundVolume::OnAudioFinished() {
}


