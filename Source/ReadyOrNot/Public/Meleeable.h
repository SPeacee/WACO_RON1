#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "Engine/HitResult.h"
#include "Meleeable.generated.h"

class AReadyOrNotCharacter;
class UFMODEvent;
class UParticleSystem;

UINTERFACE(Blueprintable, MinimalAPI)
class UMeleeable : public UInterface {
    GENERATED_BODY()
};

class IMeleeable : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldPlayMeleeEffectsLocally() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnMelee(AReadyOrNotCharacter* Attacker, FHitResult Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UFMODEvent* GetMeleeImpactSound() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UParticleSystem* GetMeleeImpactParticle() const;
    
};

