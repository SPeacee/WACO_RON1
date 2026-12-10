#include "ExplosionGibs.h"

AExplosionGibs::AExplosionGibs(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BloodData = NULL;
}

void AExplosionGibs::SpawnBloodDecal(const FHitResult& Hit) {
}



