#include "EvidenceComponent.h"
#include "Net/UnrealNetwork.h"

UEvidenceComponent::UEvidenceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentCollectionTime = 0.00f;
    this->MaxCollectionTime = 2.00f;
    this->bIsBeingCollected = false;
    this->bEvidenceExtracted = false;
    this->CollectingCharacter = NULL;
    this->bMarkAsEvidenceWhenNoOwner = true;
    this->bPackageOnCollection = true;
    this->CollectedEvidenceClass = NULL;
    this->CollectionInputEventType = IE_Repeat;
    this->EvidenceState = EEvidenceActorState::Unclaimed;
    this->PreviousEvidenceState = EEvidenceActorState::Unclaimed;
    this->EvidenceInteractableComponent = NULL;
}

void UEvidenceComponent::OnRep_EvidenceState() {
}

bool UEvidenceComponent::IsEvidenceCollected() const {
    return false;
}

bool UEvidenceComponent::IsBeingCollected() const {
    return false;
}

EEvidenceActorState UEvidenceComponent::GetEvidenceState() const {
    return EEvidenceActorState::Unclaimed;
}

float UEvidenceComponent::GetCurrentCollectionProgress() const {
    return 0.0f;
}

bool UEvidenceComponent::CanBeDropped() const {
    return false;
}

bool UEvidenceComponent::CanBeCollected() const {
    return false;
}

void UEvidenceComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UEvidenceComponent, CurrentCollectionTime);
    DOREPLIFETIME(UEvidenceComponent, MaxCollectionTime);
    DOREPLIFETIME(UEvidenceComponent, bIsBeingCollected);
    DOREPLIFETIME(UEvidenceComponent, bEvidenceExtracted);
    DOREPLIFETIME(UEvidenceComponent, EvidenceState);
    DOREPLIFETIME(UEvidenceComponent, PreviousEvidenceState);
}


