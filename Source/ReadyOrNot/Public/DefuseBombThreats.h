#pragma once
#include "CoreMinimal.h"
#include "Objective.h"
#include "DefuseBombThreats.generated.h"

class ABombActor;

UCLASS(Blueprintable)
class READYORNOT_API ADefuseBombThreats : public AObjective {
    GENERATED_BODY()
public:
    ADefuseBombThreats(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnBombDefused(ABombActor* DefusedBomb);
    
};

