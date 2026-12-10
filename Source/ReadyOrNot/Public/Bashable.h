#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "Engine/HitResult.h"
#include "Bashable.generated.h"

class AReadyOrNotCharacter;
class UFMODEvent;
class UParticleSystem;

UINTERFACE(Blueprintable)
class UBashable : public UInterface {
    GENERATED_BODY()
};

class IBashable : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldPlayBashEffectsLocally() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnBash(AReadyOrNotCharacter* Attacker, FHitResult Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UFMODEvent* GetBashImpactSound() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UParticleSystem* GetBashImpactParticle() const;
    
};

