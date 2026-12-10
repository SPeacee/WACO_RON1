#include "ObjectPoolFunctionLibrary.h"
#include "Templates/SubclassOf.h"

UObjectPoolFunctionLibrary::UObjectPoolFunctionLibrary() {
}

void UObjectPoolFunctionLibrary::MarkActorNotInUse(APooledActor* InPooledActor) {
}

void UObjectPoolFunctionLibrary::MarkActorInUse(APooledActor* InPooledActor) {
}

bool UObjectPoolFunctionLibrary::IsActorInUse(APooledActor* InPooledActor) {
    return false;
}

int32 UObjectPoolFunctionLibrary::GetUnactivePooledActorCount(UObject* WorldContext) {
    return 0;
}

int32 UObjectPoolFunctionLibrary::GetPooledActorCount(UObject* WorldContext) {
    return 0;
}

UObjectPoolBase* UObjectPoolFunctionLibrary::GetObjectPool(UObject* WorldContext, FName PoolName) {
    return NULL;
}

int32 UObjectPoolFunctionLibrary::GetNumOfObjectPoolsInWorld(UObject* WorldContext) {
    return 0;
}

TArray<UObjectPoolBase*> UObjectPoolFunctionLibrary::GetAllObjectPools(UObject* WorldContext) {
    return TArray<UObjectPoolBase*>();
}

TArray<TSubclassOf<UObjectPoolBase>> UObjectPoolFunctionLibrary::GetAllObjectPoolClassesFromManager(FName ManagerName) {
    return TArray<TSubclassOf<UObjectPoolBase>>();
}

int32 UObjectPoolFunctionLibrary::GetActivePooledActorCount(UObject* WorldContext) {
    return 0;
}

bool UObjectPoolFunctionLibrary::DoesObjectPoolExist(FName PoolName) {
    return false;
}

void UObjectPoolFunctionLibrary::DestroyAllObjectPools() {
}


