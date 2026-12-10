#include "ObjectPoolComponent.h"

UObjectPoolComponent::UObjectPoolComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PoolName = TEXT("Default");
    this->PoolSize = 100;
    this->ReuseSetting = EObjectPoolReuseSetting::Reuse;
    this->ObjectClassToPool = NULL;
    this->bFillPoolOnBeginPlay = true;
}

bool UObjectPoolComponent::IsWarmUpComplete() const {
    return false;
}

bool UObjectPoolComponent::IsPoolEmpty() const {
    return false;
}

int32 UObjectPoolComponent::GetPoolSize() const {
    return 0;
}

FName UObjectPoolComponent::GetPoolName() const {
    return NAME_None;
}

APooledActor* UObjectPoolComponent::GetActorFromPool(EObjectPoolRetrieveActorResult& Results) {
    return NULL;
}

void UObjectPoolComponent::FillPool() {
}

void UObjectPoolComponent::EmptyPool() {
}

bool UObjectPoolComponent::AreAllActorsInUse() const {
    return false;
}

void UObjectPoolComponent::AddActorToPool(APooledActor* NewPooledActor) {
}


