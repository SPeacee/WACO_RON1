#include "Pouch.h"
#include "Components/SkeletalMeshComponent.h"
#include "Net/UnrealNetwork.h"

APouch::APouch(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->MagazineComponent = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Magazine"));
    this->AttachToComp = NULL;
    this->bShowMagazine = false;
    this->OpenPouch = NULL;
    this->ClosePouch = NULL;
    this->MagazineComponent->SetupAttachment(RootComponent);
}

void APouch::OnRep_UpdateVisibility() {
}

void APouch::OnRep_Attach() {
}

void APouch::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APouch, AttachToComp);
    DOREPLIFETIME(APouch, AttachToSocket);
    DOREPLIFETIME(APouch, bShowMagazine);
}


