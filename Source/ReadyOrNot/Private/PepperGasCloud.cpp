#include "PepperGasCloud.h"
#include "Particles/ParticleSystemComponent.h"

APepperGasCloud::APepperGasCloud(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("Particle System"));
    this->GasParticleSystem = (UParticleSystemComponent*)RootComponent;
    this->GasRadius = 300.00f;
    this->Lifetime = 10.00f;
    this->MaxGasPoints = 10.00f;
}


