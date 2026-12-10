#pragma once
#include "CoreMinimal.h"
#include "ListenForDeath.h"
#include "ListenForGameStart.h"
#include "Objective.h"
#include "RescueAllOfTheCivilians.generated.h"

class AReadyOrNotCharacter;

UCLASS(Blueprintable)
class READYORNOT_API ARescueAllOfTheCivilians : public AObjective, public IListenForDeath, public IListenForGameStart {
    GENERATED_BODY()
public:
    ARescueAllOfTheCivilians(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnCivilianKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnAISpawned();
    

    // Fix for true pure virtual functions not being implemented
};

