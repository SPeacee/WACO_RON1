#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OnFireAlarmTriggeredDelegate.h"
#include "FireAlarmSystem.generated.h"

class AFireAlarmSystem;
class UObject;

UCLASS(Blueprintable)
class READYORNOT_API AFireAlarmSystem : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFireAlarmTriggered OnAlarmTriggered;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFireAlarmOn;
    
public:
    AFireAlarmSystem(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void TriggerFireAlarm();
    
protected:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void NetMulticast_FireAlarmTriggered();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void NetMulticast_FireAlarmStopped();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFireAlarmOn() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AFireAlarmSystem* GetFireAlarmSystem(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void ForceStopFireAlarm();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void FireAlarmTriggered();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void FireAlarmStopped();
    
};

