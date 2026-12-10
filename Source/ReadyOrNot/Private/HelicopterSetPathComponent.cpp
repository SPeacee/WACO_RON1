#include "HelicopterSetPathComponent.h"

UHelicopterSetPathComponent::UHelicopterSetPathComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Helicopter = NULL;
    this->Path = NULL;
    this->TransitionType = EPathTransitionType::FirstNode;
}


