#pragma once
#include "CoreMinimal.h"
#include "ObjectPoolBase.h"
#include "FootstepImpactEffectsPool.generated.h"

UCLASS(Abstract, Blueprintable)
class READYORNOT_API UFootstepImpactEffectsPool : public UObjectPoolBase {
    GENERATED_BODY()
public:
    UFootstepImpactEffectsPool();

};

