#include "ObjectPoolBase.h"

UObjectPoolBase::UObjectPoolBase() {
    this->OwningManagerName = TEXT("Default-0");
    this->PoolName = TEXT("Default");
    this->PoolSize = 100;
    this->ReuseSetting = EObjectPoolReuseSetting::Reuse;
    this->ObjectClassToPool = NULL;
    this->bFillPoolOnBeginPlay = true;
}

bool UObjectPoolBase::IsWarmUpComplete() const {
    return false;
}

bool UObjectPoolBase::IsPoolEmpty() const {
    return false;
}

EObjectPoolReuseSetting UObjectPoolBase::GetReuseSetting() const {
    return EObjectPoolReuseSetting::Reuse;
}

int32 UObjectPoolBase::GetPoolSize() const {
    return 0;
}

FName UObjectPoolBase::GetPoolName() const {
    return NAME_None;
}

TArray<APooledActor*> UObjectPoolBase::GetPooledActors() const {
    return TArray<APooledActor*>();
}

APooledActor* UObjectPoolBase::GetActorFromPool(EObjectPoolRetrieveActorResult& Results) {
    return NULL;
}

void UObjectPoolBase::FillPool() {
}

void UObjectPoolBase::EmptyPool() {
}

bool UObjectPoolBase::AreAllActorsInUse() const {
    return false;
}

void UObjectPoolBase::AddActorToPool(APooledActor* NewPooledActor) {
}


