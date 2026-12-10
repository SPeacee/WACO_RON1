#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PooledActor.generated.h"

class APooledActor;
class UObjectPoolBase;
class UObjectPoolComponent;

UCLASS(Abstract, Blueprintable)
class OBJECTPOOLER_API APooledActor : public AActor {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FNotInUseSignature, APooledActor*, PooledActor);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FInUseSignature, APooledActor*, PooledActor);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FInUseSignature InUse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FNotInUseSignature NotInUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxLifespan;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEverAllowTick: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEverAllowCollisions: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bReturnToPoolAfterPhysicsHit: 1;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bInUse: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ElapsedTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObjectPoolBase* PoolOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UObjectPoolComponent* PoolOwner_Component;
    
public:
    APooledActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void SetActive(bool bActive);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PooledActor_EndPlay();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PooledActor_BeginPlay();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnLifeSpanExpired();
    
public:
    UFUNCTION(BlueprintCallable)
    void MarkNotInUse(bool bBroadcast);
    
    UFUNCTION(BlueprintCallable)
    void MarkInUse(bool bBroadcast);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNotInUse() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInUse() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void DeactivateAllComponents();
    
    UFUNCTION(BlueprintCallable)
    void ActivateAllComponents();
    
};

