#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/HitResult.h"
#include "ExplosionGibs.generated.h"

class UBloodData;
class USkeletalMeshComponent;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API AExplosionGibs : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBloodData* BloodData;
    
public:
    AExplosionGibs(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void SpawnBloodDecal(const FHitResult& Hit);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetupGibsForSkeletalMesh(const USkeletalMeshComponent* Mesh);
    
};

