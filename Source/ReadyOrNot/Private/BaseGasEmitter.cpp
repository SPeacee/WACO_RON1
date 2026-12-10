#include "BaseGasEmitter.h"
#include "Components/StaticMeshComponent.h"

ABaseGasEmitter::ABaseGasEmitter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    this->Lifetime = 20.00f;
    this->Radius = 300.00f;
    this->bAffectsNavigation = true;
    this->bAppliesStunDamage = true;
}

void ABaseGasEmitter::StartGas() {
}


