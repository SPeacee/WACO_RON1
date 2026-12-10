#pragma once
#include "CoreMinimal.h"
#include "CacheResourceComponent.h"
#include "AmmoCacheResourceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UAmmoCacheResourceComponent : public UCacheResourceComponent {
    GENERATED_BODY()
public:
    UAmmoCacheResourceComponent(const FObjectInitializer& ObjectInitializer);

};

