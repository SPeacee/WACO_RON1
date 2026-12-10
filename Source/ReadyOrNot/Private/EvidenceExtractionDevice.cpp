#include "EvidenceExtractionDevice.h"
#include "Components/StaticMeshComponent.h"
#include "InteractableComponent.h"

AEvidenceExtractionDevice::AEvidenceExtractionDevice(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Static Mesh Component"));
    this->StaticMeshComponent = (UStaticMeshComponent*)RootComponent;
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->EvidenceExtractionTime = 30.00f;
    this->InteractableComponent->SetupAttachment(RootComponent);
}

void AEvidenceExtractionDevice::TryExtractEvidence_Implementation(APlayerCharacter* EvidencePossessor) {
}

bool AEvidenceExtractionDevice::IsExtracting() const {
    return false;
}

bool AEvidenceExtractionDevice::HasEvidenceToExtract() const {
    return false;
}

bool AEvidenceExtractionDevice::CanStartExtraction() const {
    return false;
}

bool AEvidenceExtractionDevice::CanCollectEvidence() const {
    return false;
}


