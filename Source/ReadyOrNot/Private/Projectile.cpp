#include "Projectile.h"
#include "Components/SphereComponent.h"
#include "BulletProjectileMovementComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

AProjectile::AProjectile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USphereComponent>(TEXT("Collision"));
    this->MovementComp = CreateDefaultSubobject<UBulletProjectileMovementComponent>(TEXT("Movement"));
    this->CollisionComp = (USphereComponent*)RootComponent;
    this->ProjectileHitSound = NULL;
    this->ImpactEffectsClass = NULL;
    this->bRunHitLogicOnLocalOnlyProjectile = false;
}

void AProjectile::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

void AProjectile::Multicast_SpawnImpactEffects_Implementation(FHitResult Hit, TSubclassOf<AImpactEffect> EffectsClass, float DecalScale, bool bExitImpact, bool bArmorImpact) {
}

void AProjectile::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AProjectile, ImpactEffectsClass);
}


