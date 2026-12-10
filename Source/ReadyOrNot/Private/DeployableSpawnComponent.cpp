#include "DeployableSpawnComponent.h"

UDeployableSpawnComponent::UDeployableSpawnComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ItemClass = NULL;
}

bool UDeployableSpawnComponent::TrySpawnComponent(bool ShouldSpawn) {
    return false;
}



