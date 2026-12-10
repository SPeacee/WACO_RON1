#include "GlassActor.h"

AGlassActor::AGlassActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void AGlassActor::Multicast_TakeDamage_Implementation(float DamageAmount, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) {
}

void AGlassActor::Multicast_ApplyDamageToWindow_Implementation(float DamageAmount, FVector HitLocation, FVector ImpulseDir, float ImpulseStrength) {
}

UMaterialInterface* AGlassActor::GetRandomShatteredGlassMaterial() {
    return NULL;
}

UMaterialInterface* AGlassActor::GetRandomGlassMaterial() {
    return NULL;
}


