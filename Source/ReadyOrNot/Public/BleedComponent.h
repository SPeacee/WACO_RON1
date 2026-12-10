#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "EBleedingState.h"
#include "BleedComponent.generated.h"

class UAnimMontage;
class UFMODEvent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UBleedComponent : public UActorComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnBandagesUpdated);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* BleedEvent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnBandagesUpdated OnBandagesUpdated;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_UpdateBandageCount, meta=(AllowPrivateAccess=true))
    int32 BandageCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UAnimMontage* HealingMonatge1P;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UAnimMontage* HealingMonatge3P;
    
public:
    UBleedComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UseBandage();
    
    UFUNCTION(BlueprintCallable)
    void StopBleeding();
    
    UFUNCTION(BlueprintCallable)
    void StartBleeding();
    
    UFUNCTION(BlueprintCallable)
    void RemoveBandage();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_UpdateBandageCount();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnMissionBuilderUIRefresh(bool bFinishedModyfing);
    
private:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void NetMulticast_SetBleedingState(EBleedingState NewState, EBleedingState PreviousState, float ServerTime, float Duration);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBleeding() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasRemainingHeals() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBleedTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetBandageCount() const;
    
    UFUNCTION(BlueprintCallable)
    void CompleteHeal();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanHeal() const;
    
    UFUNCTION(BlueprintCallable)
    void AddBandage();
    
};

