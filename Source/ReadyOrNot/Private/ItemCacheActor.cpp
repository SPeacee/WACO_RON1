#include "ItemCacheActor.h"
#include "Components/StaticMeshComponent.h"
#include "EvidenceComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"
#include "ScoringComponent.h"

AItemCacheActor::AItemCacheActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    this->Mesh = (UStaticMeshComponent*)RootComponent;
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->EvidenceComponent = CreateDefaultSubobject<UEvidenceComponent>(TEXT("Evidence Component"));
    this->bEnabled = true;
    this->bAllowSecuring = true;
    this->ReportVoiceLine = TEXT("[CALL]CollectEvidence");
    this->bIsSecured = false;
    this->InteractableComponent->SetupAttachment(RootComponent);
}

bool AItemCacheActor::GiveItemTo(ACyberneticCharacter* Character) {
    return false;
}

void AItemCacheActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AItemCacheActor, bIsSecured);
}


