#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ScoringInterface.h"
#include "UseabilityInterface.h"
#include "ExfilPortal.generated.h"

class AReadyOrNotCharacter;
class ASWATCharacter;
class UBoxComponent;
class UInteractableComponent;
class UScoringComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API AExfilPortal : public AActor, public IUseabilityInterface, public IScoringInterface {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScoringComponent* ScoringComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* CollisionComponent;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> OverlappingSwatMembers;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> CompsToOutline;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowWarningDialogue;
    
    AExfilPortal(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerTriggerExfil();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPlayerInteracted();
    
    UFUNCTION(BlueprintCallable)
    void OnMissionSoftComplete();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnExfilSwatMemberKilled(AReadyOrNotCharacter* Killer, AReadyOrNotCharacter* KilledMember);
    
    UFUNCTION(BlueprintCallable)
    void OnExfilEnabledChange(bool bEnabled);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastEnableExfil(bool bEnable);
    
    UFUNCTION(BlueprintCallable)
    void ExfiltrateMission();
    
    UFUNCTION(BlueprintCallable)
    void ActorEndOverlap(AActor* OverlappedActor, AActor* OtherActor);
    
    UFUNCTION(BlueprintCallable)
    void ActorBeginOverlap(AActor* OverlappedActor, AActor* OtherActor);
    

    // Fix for true pure virtual functions not being implemented
};

