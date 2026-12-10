#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Securable.h"
#include "CollectedEvidenceActor.generated.h"

class UEvidenceComponent;
class UFMODEvent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API ACollectedEvidenceActor : public AActor, public ISecurable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* CollectionBagMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UEvidenceComponent* EvidenceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* Bag_Spawn_Sound;
    
    ACollectedEvidenceActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_PlaySpawnSound();
    
    UFUNCTION(BlueprintCallable)
    void PlaySpawnSound();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlaySpawnSound();
    

    // Fix for true pure virtual functions not being implemented
};

