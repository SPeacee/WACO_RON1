#pragma once
#include "CoreMinimal.h"
#include "Components/PrimitiveComponent.h"
#include "NavSplinePathRenderingComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UNavSplinePathRenderingComponent : public UPrimitiveComponent {
    GENERATED_BODY()
public:
    UNavSplinePathRenderingComponent(const FObjectInitializer& ObjectInitializer);

};

