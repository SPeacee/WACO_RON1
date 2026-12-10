#include "FootstepImpactEffectsPool.h"
#include "ImpactEffect.h"

UFootstepImpactEffectsPool::UFootstepImpactEffectsPool() {
    this->PoolName = TEXT("Footstep Effects Pool");
    this->ObjectClassToPool = AImpactEffect::StaticClass();
}


