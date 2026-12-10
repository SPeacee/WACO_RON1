#pragma once
#include "CoreMinimal.h"
#include "EnhancedInputComponent.h"
#include "ReadyOrNotInputComponent.generated.h"

UCLASS(Blueprintable, NonTransient, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UReadyOrNotInputComponent : public UEnhancedInputComponent {
    GENERATED_BODY()
public:
    UReadyOrNotInputComponent(const FObjectInitializer& ObjectInitializer);

};

