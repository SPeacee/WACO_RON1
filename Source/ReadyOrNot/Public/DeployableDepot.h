#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DeployableDepot.generated.h"

class UDeployableSpawnComponent;

UCLASS(Blueprintable)
class READYORNOT_API ADeployableDepot : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UDeployableSpawnComponent*> SpawnedDeployableComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DepotLabel;
    
    ADeployableDepot(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSuccessfulSpawn();
    
    UFUNCTION(BlueprintCallable)
    void OnGameStarted();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnSuccessfulSpawn();
    
};

