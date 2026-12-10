#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "EStunType.h"
#include "DeadmanActivateActivity.generated.h"

class AActor;
class AReadyOrNotCharacter;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UDeadmanActivateActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UDeadmanActivateActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void OnStunned(AReadyOrNotCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser);
    
    UFUNCTION(BlueprintCallable)
    void OnMeleeHitTaken(AReadyOrNotCharacter* InstigatorCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnDamaged(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining);
    
};

