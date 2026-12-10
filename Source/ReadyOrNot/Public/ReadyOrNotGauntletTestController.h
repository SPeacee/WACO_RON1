#pragma once
#include "CoreMinimal.h"
#include "GauntletTestController.h"
#include "ReadyOrNotGauntletTestController.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotGauntletTestController : public UGauntletTestController {
    GENERATED_BODY()
public:
    UReadyOrNotGauntletTestController(const FObjectInitializer& ObjectInitializer); // Add ObjectInitializer

private:
    UFUNCTION(BlueprintCallable)
    void StopProfiling();
    
    UFUNCTION(BlueprintCallable)
    void StartTesting();
    
};

