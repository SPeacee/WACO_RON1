#include "GrenadeProjectile.h"
#include "PhysicsEngine/RadialForceComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Net/UnrealNetwork.h"

AGrenadeProjectile::AGrenadeProjectile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->DetonationRadialForce = CreateDefaultSubobject<URadialForceComponent>(TEXT("RadialForceComponent"));
    const FProperty* p_BulletMesh_Parent = GetClass()->FindPropertyByName("BulletMesh");
    this->DetonationTime = 0.00f;
    this->DetonationBetweenTime = 0.00f;
    this->ElapsedTime = 0.00f;
    this->DetonationCount = 0;
    this->DetonationMax = 0;
    this->bIncreaseRadiusOverTime = false;
    this->DetonationSound = NULL;
    this->bPlayDetonationSoundOnce = false;
    this->bDetonateOnValidation = false;
    this->LocationRecordingRate = 0.10f;
    this->RecordDistanceThreshold = 100.00f;
    //this->DetonationRadialForce->SetupAttachment(p_BulletMesh_Parent->ContainerPtrToValuePtr<UStaticMeshComponent>(this));
}

void AGrenadeProjectile::RecordLocation() {
}



void AGrenadeProjectile::OnDetonate() {
}

void AGrenadeProjectile::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AGrenadeProjectile, ProjectileLocation);
}


