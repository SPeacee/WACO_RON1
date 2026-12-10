#include "TrackingCameraComponent.h"

UTrackingCameraComponent::UTrackingCameraComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ZoomSpeed = 1.00f;
    this->TrackingComponent = NULL;
    this->CaptureComponent = NULL;
    this->MaterialParameterCollection = NULL;
}

void UTrackingCameraComponent::Stop() {
}

bool UTrackingCameraComponent::IsCameraAvailable() const {
    return false;
}

bool UTrackingCameraComponent::IsCameraActive() const {
    return false;
}

void UTrackingCameraComponent::Initialise(FTrackingCameraInitStruct initStruct) {
}

void UTrackingCameraComponent::EnableCameraComponent(TWeakObjectPtr<UObject> Viewer) {
}

void UTrackingCameraComponent::DisableCameraComponent(TWeakObjectPtr<UObject> Viewer) {
}


