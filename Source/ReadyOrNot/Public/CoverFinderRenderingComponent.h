#pragma once
#include "CoreMinimal.h"
#include "Components/PrimitiveComponent.h"
#include "CoverFinderRenderingComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UCoverFinderRenderingComponent : public UPrimitiveComponent {
    GENERATED_BODY()
public:
    UCoverFinderRenderingComponent(const FObjectInitializer& ObjectInitializer);

};

