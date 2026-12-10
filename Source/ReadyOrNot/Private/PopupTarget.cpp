#include "PopupTarget.h"
#include "Components/SkeletalMeshComponent.h"
#include "Net/UnrealNetwork.h"

APopupTarget::APopupTarget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Mesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Mesh"));
    this->MaxHealth = 100;
    this->PopupTime = 0.00f;
    this->Health = 100.00f;
    this->bFallDown = false;
}

void APopupTarget::Popup() {
}

bool APopupTarget::IsAlive() {
    return false;
}

void APopupTarget::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APopupTarget, Health);
    DOREPLIFETIME(APopupTarget, bFallDown);
}


