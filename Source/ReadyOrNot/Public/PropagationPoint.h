#pragma once
#include "CoreMinimal.h"
#include "Engine/TargetPoint.h"
#include "PropagationPoint.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API APropagationPoint : public ATargetPoint {
    GENERATED_BODY()
public:
    APropagationPoint(const FObjectInitializer& ObjectInitializer);

};

