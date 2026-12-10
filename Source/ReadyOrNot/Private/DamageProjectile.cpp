#include "DamageProjectile.h"

ADamageProjectile::ADamageProjectile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Damage = 0.00f;
    this->DamageType = NULL;
    this->HitMarker = NULL;
}


