#pragma once
#include "CoreMinimal.h"
#include "UASAimAssistComponent.h"
#include "ReadyOrNotAimAssistComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UReadyOrNotAimAssistComponent : public UUASAimAssistComponent {
    GENERATED_BODY()
public:
    UReadyOrNotAimAssistComponent(const FObjectInitializer& ObjectInitializer);

};

