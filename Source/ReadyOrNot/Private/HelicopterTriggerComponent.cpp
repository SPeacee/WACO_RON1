#include "HelicopterTriggerComponent.h"

UHelicopterTriggerComponent::UHelicopterTriggerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAllowMultiTrigger = false;
}

void UHelicopterTriggerComponent::OnTriggerExit() {
}

void UHelicopterTriggerComponent::OnTrigger() {
}

void UHelicopterTriggerComponent::ExitTrigger() {
}

void UHelicopterTriggerComponent::DoTrigger() {
}


