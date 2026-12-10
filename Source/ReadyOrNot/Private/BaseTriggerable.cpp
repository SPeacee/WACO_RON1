#include "BaseTriggerable.h"
#include "Components/SceneComponent.h"

ABaseTriggerable::ABaseTriggerable(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->bActivate = true;
    this->ActivateDelay = 0.00f;
    this->DeactivateDelay = 0.00f;
    this->bIsActive = false;
}





