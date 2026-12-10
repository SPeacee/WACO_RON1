#include "PredictionPFComponent.h"

UPredictionPFComponent::UPredictionPFComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFixPathToAlwaysHaveBraking = true;
    this->bFixPathRemoveClosePoints = true;
    this->PathPointRemoveDistanceThreshold = 100.00f;
    this->CustomAcceptanceRadius = 10.00f;
}


