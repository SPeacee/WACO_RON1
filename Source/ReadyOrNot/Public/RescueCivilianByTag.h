#pragma once
#include "CoreMinimal.h"
#include "ListenForDeath.h"
#include "ListenForGameStart.h"
#include "Objective.h"
#include "RescueCivilianByTag.generated.h"

class AReadyOrNotCharacter;

UCLASS(Blueprintable)
class READYORNOT_API ARescueCivilianByTag : public AObjective, public IListenForDeath, public IListenForGameStart {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CivilianTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* civilian;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowIncapacitation;
    
    ARescueCivilianByTag(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnCivilianKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnAISpawned();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasNeutralizedCivilianByTag(bool& bArrested);
    

    // Fix for true pure virtual functions not being implemented
};

