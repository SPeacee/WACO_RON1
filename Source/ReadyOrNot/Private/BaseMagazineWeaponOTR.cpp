#include "BaseMagazineWeaponOTR.h"
#include "Components/StaticMeshComponent.h"
#include "Net/UnrealNetwork.h"

ABaseMagazineWeaponOTR::ABaseMagazineWeaponOTR(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bHasReloadedOnce = false;
    this->Mag_OTR_Comp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mag_OTR_Comp"));
    this->Mag_OTR_Static = NULL;
    this->Mag_OTR_Comp->SetupAttachment(RootComponent);
}

void ABaseMagazineWeaponOTR::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABaseMagazineWeaponOTR, bHasReloadedOnce);
}


