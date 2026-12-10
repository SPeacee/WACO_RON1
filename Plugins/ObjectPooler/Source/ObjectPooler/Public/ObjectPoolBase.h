#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "EObjectPoolRetrieveActorResult.h"
#include "EObjectPoolReuseSetting.h"
#include "ObjectPoolWarmUpSetting.h"
#include "PlatformPoolSettings.h"
#include "Templates/SubclassOf.h"
#include "ObjectPoolBase.generated.h"

class APooledActor;
class UObjectPoolBase;

UCLASS(Abstract, Blueprintable)
class OBJECTPOOLER_API UObjectPoolBase : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnActorReturnedFromPool, UObjectPoolBase*, PoolOwner, APooledActor*, Actor);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnActorRetrievedFromPool, UObjectPoolBase*, PoolOwner, APooledActor*, Actor);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnActorRetrievedFromPool OnActorRetrievedFromPool;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnActorReturnedFromPool OnActorReturnedToPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OwningManagerName;
    
protected:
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
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlatformPoolSettings PS4;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlatformPoolSettings PS5;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlatformPoolSettings XBoxOne;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlatformPoolSettings XboxSeries;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APooledActor*> PooledActors;
    
public:
    UObjectPoolBase();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsWarmUpComplete() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPoolEmpty() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EObjectPoolReuseSetting GetReuseSetting() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPoolSize() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetPoolName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<APooledActor*> GetPooledActors() const;
    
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

