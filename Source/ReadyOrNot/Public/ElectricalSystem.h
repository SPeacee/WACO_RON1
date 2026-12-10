#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OnPowerSwitchedDelegate.h"
#include "ElectricalSystem.generated.h"

class AElectricalSystem;
class UObject;

UCLASS(Blueprintable)
class READYORNOT_API AElectricalSystem : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, meta=(AllowPrivateAccess=true)) //Remove EditAnywhere from delegates. They show in details panel otherwise.
    FOnPowerSwitched OnPowerSwitched;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_IsPowerOn, meta=(AllowPrivateAccess=true))
    bool bPowerOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableBackupGenerator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BackupGeneratorDelay;
    
public:
    AElectricalSystem(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_TurnOnPower();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_TurnOffPower();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_IsPowerOn();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPowerOn() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBackupGeneratorEnabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AElectricalSystem* GetElectricalSystem(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBackupGeneratorDealy() const;
    
};

