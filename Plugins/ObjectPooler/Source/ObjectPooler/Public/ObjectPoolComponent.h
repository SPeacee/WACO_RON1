#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "EObjectPoolRetrieveActorResult.h"
#include "EObjectPoolReuseSetting.h"
#include "ObjectPoolWarmUpSetting.h"
#include "Templates/SubclassOf.h"
#include "ObjectPoolComponent.generated.h"

class APooledActor;
class UObjectPoolComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class OBJECTPOOLER_API UObjectPoolComponent : public UActorComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnActorReturnedFromPool, UObjectPoolComponent*, PoolOwner, APooledActor*, Actor);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnActorRetrievedFromPool, UObjectPoolComponent*, PoolOwner, APooledActor*, Actor);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnActorRetrievedFromPool OnActorRetrievedFromPool;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnActorReturnedFromPool OnActorReturnedToPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PoolName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PoolSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EObjectPoolReuseSetting ReuseSetting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<APooledActor> ObjectClassToPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bFillPoolOnBeginPlay: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FObjectPoolWarmUpSetting WarmUp;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APooledActor*> PooledActors;
    
public:
    UObjectPoolComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsWarmUpComplete() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPoolEmpty() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPoolSize() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetPoolName() const;
    
    UFUNCTION(BlueprintCallable)
    APooledActor* GetActorFromPool(EObjectPoolRetrieveActorResult& Results);
    
    UFUNCTION(BlueprintCallable)
    void FillPool();
    
    UFUNCTION(BlueprintCallable)
    void EmptyPool();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreAllActorsInUse() const;
    
    UFUNCTION(BlueprintCallable)
    void AddActorToPool(APooledActor* NewPooledActor);
    
};

