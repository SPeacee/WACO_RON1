#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Templates/SubclassOf.h"
#include "ObjectPoolFunctionLibrary.generated.h"

class APooledActor;
class UObject;
class UObjectPoolBase;

UCLASS(Blueprintable)
class OBJECTPOOLER_API UObjectPoolFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UObjectPoolFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void MarkActorNotInUse(APooledActor* InPooledActor);
    
    UFUNCTION(BlueprintCallable)
    static void MarkActorInUse(APooledActor* InPooledActor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsActorInUse(APooledActor* InPooledActor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static int32 GetUnactivePooledActorCount(UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static int32 GetPooledActorCount(UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static UObjectPoolBase* GetObjectPool(UObject* WorldContext, FName PoolName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static int32 GetNumOfObjectPoolsInWorld(UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static TArray<UObjectPoolBase*> GetAllObjectPools(UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<TSubclassOf<UObjectPoolBase>> GetAllObjectPoolClassesFromManager(FName ManagerName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static int32 GetActivePooledActorCount(UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool DoesObjectPoolExist(FName PoolName);
    
    UFUNCTION(BlueprintCallable)
    static void DestroyAllObjectPools();
    
};

