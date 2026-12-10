#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "DisarmBombActivity.generated.h"

class AActor;
class ACyberneticCharacter;
class AReadyOrNotCharacter;
class UInteractionsData;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UDisarmBombActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* Hostage;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, UInteractionsData*> Interactions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UInteractionsData* DisarmInteraction;
    
public:
    UDisarmBombActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TickMoveToState(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void TickDisarmState(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void OnTakeDamage(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining);
    
    UFUNCTION(BlueprintCallable)
    void OnHostageKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnDisarmComplete_Slave(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    void EnterMoveToState();
    
    UFUNCTION(BlueprintCallable)
    void EnterDisarmState();
    
    UFUNCTION(BlueprintCallable)
    bool CanStartDisarm() const;
    
};

