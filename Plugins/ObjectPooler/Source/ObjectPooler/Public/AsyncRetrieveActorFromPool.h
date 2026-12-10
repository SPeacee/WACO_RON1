#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "AsyncRetrieveActorFromPool.generated.h"

class APooledActor;
class UAsyncRetrieveActorFromPool;
class UObject;
class UObjectPoolBase;

UCLASS(Blueprintable)
class OBJECTPOOLER_API UAsyncRetrieveActorFromPool : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnAsyncHandleRetrieveActor, UObjectPoolBase*, ObjectPool, APooledActor*, RetrievedActor, bool, bSuccess);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAsyncHandleRetrieveActor Completed;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObjectPoolBase* ObjectPool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APooledActor* RetrievedActor;
    
public:
    UAsyncRetrieveActorFromPool();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UAsyncRetrieveActorFromPool* AsyncRetrieveActorFromPool(UObject* WorldContextObject, UObjectPoolBase* InObjectPool);
    
};

