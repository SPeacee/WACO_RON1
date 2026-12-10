#pragma once
#include "CoreMinimal.h"
#include "DoorInteractionActivity.h"
#include "DoorBreachActivity.generated.h"

class ABaseItem;
class ACyberneticController;
class AReadyOrNotCharacter;
class UBaseActivity;

UCLASS(Abstract, Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UDoorBreachActivity : public UDoorInteractionActivity {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBreachFinished, UBaseActivity*, Activity, ACyberneticController*, Controller);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* BreachItem;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnBreachFinished OnBreachFinished;
    
    UDoorBreachActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TickBreachedStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void OnBreacherKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsBreachFinished() const;
    
    UFUNCTION(BlueprintCallable)
    void FinishDoorBreach();
    
protected:
    UFUNCTION(BlueprintCallable)
    void ExitBreachedStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterBreachedStage();
    
};

