#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CanUseMultitoolOn.h"
#include "EBombState.h"
#include "UseabilityInterface.h"
#include "BombActor.generated.h"

class ABombActor;
class AReadyOrNotCharacter;
class UFMODEvent;
class UForceFeedbackAttenuation;
class UForceFeedbackEffect;
class UInteractableComponent;
class UParticleSystemComponent;
class USoundSource;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API ABombActor : public AActor, public IUseabilityInterface, public ICanUseMultitoolOn {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnBombDefusedSignature, ABombActor*, DefusedBomb);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnBombDefusedSignature OnBombDefused;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* StaticMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UParticleSystemComponent* ExplosionParticleComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MultitoolUseTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExplosionRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    EBombState BombState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float TimeUntilExplodes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPVPBombOnly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* BombTickEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* BombExplodeEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundSource* BombSoundSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UForceFeedbackEffect* ForceFeedbackEffect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UForceFeedbackAttenuation* ForceFeedbackAttenuation;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* CurrentlyDefusingCharacter;
    
public:
    ABombActor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayBombExplodeSFX(int32 Start, int32 End);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeUntilExplodes();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EBombState GetBombState();
    
protected:
    UFUNCTION(BlueprintCallable)
    void Explode();
    

    // Fix for true pure virtual functions not being implemented
};

