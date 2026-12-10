#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "AsyncRetrieveActorFromPool_Comp.generated.h"

class APooledActor;
class UAsyncRetrieveActorFromPool_Comp;
class UObject;
class UObjectPoolComponent;

UCLASS(Blueprintable)
class OBJECTPOOLER_API UAsyncRetrieveActorFromPool_Comp : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnAsyncHandleRetrieveActor, UObjectPoolComponent*, ObjectPool, APooledActor*, RetrievedActor, bool, bSuccess);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAsyncHandleRetrieveActor Completed;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UObjectPoolComponent* ObjectPoolComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APooledActor* RetrievedActor;
    
public:
    UAsyncRetrieveActorFromPool_Comp();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UAsyncRetrieveActorFromPool_Comp* AsyncRetrieveActorFromPool_Component(UObject* WorldContextObject, UObjectPoolComponent* InObjectPoolComponent);
    
};

