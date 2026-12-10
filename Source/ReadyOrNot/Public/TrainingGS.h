#pragma once
#include "CoreMinimal.h"
#include "ReadyOrNotGameState.h"
#include "TrainingGS.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ATrainingGS : public AReadyOrNotGameState {
    GENERATED_BODY()
public:
    ATrainingGS(const FObjectInitializer& ObjectInitializer);

};

