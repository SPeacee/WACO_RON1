#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "BaseItem.h"
#include "Templates/SubclassOf.h"
#include "TowerDetonator.generated.h"

class ACyberneticCharacter;
class AReadyOrNotCharacter;
class ATowerDetonatorActivationProxy;
class ATowerDetonatorDisarmProxy;

UCLASS(Blueprintable)
class READYORNOT_API ATowerDetonator : public ABaseItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ATowerDetonatorActivationProxy> ActivationProxyClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATowerDetonatorActivationProxy* ActivationProxy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ATowerDetonatorDisarmProxy> DisarmProxyClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATowerDetonatorDisarmProxy* DisarmProxy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActivationProxyAttachmentBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DisarmProxyAttachmentBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisarmed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDetonated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_HasJammerActivated, meta=(AllowPrivateAccess=true))
    bool bHasJammerActivated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_JammerActive, meta=(AllowPrivateAccess=true))
    bool bJammerActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* suspect;
    
    ATowerDetonator(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void OnSuspectSurrendered(AReadyOrNotCharacter* KilledMember);
    
    UFUNCTION(BlueprintCallable)
    void OnSuspectKilled(AReadyOrNotCharacter* Killer, AReadyOrNotCharacter* KilledMember);
    
    UFUNCTION(BlueprintCallable)
    void OnSuspectIncapacitated(AReadyOrNotCharacter* Incapacitator, AReadyOrNotCharacter* Incapacitated);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnRep_JammerActive();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_HasJammerActivated();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnOwnerFound(const ACyberneticCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    void OnLoadoutSpawned(ACyberneticCharacter* Character);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDisarmed();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDetonated(AReadyOrNotCharacter* Causer);
    
public:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_Disarm();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_DetonationFailure();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_Detonate(AReadyOrNotCharacter* Causer);
    
protected:
    UFUNCTION(BlueprintCallable)
    void JammerEndEvent(FGameplayTag SourceTag);
    
    UFUNCTION(BlueprintCallable)
    void JammerActiveEvent(FGameplayTag SourceTag);
    
    UFUNCTION(BlueprintCallable)
    void DetonatorPrimedEvent(FGameplayTag SourceTag);
    
};

