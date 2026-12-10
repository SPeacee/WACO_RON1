#include "CollectableViewController.h"
#include "Components/SceneComponent.h"

ACollectableViewController::ACollectableViewController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->RotationSpeed = 0.10f;
    this->ScaleLevels = 6;
    this->ScaleSpeed = 0.06f;
    this->MinimumScale = 0.50f;
    this->MaximumScale = 2.00f;
    this->VerticalFov = 59.00f;
    this->bUsePlayerViewAsBackground = false;
    this->bUseBokeh = true;
    this->BokehSensorWidth = 9.00f;
    this->PlayerViewBackgroundMaterial = NULL;
    this->CameraActor = NULL;
    this->SpawnPointActor = NULL;
    this->BackgroundMesh = NULL;
    this->CollectableActor = NULL;
    this->CurrentController = NULL;
    this->CollectableWidget = NULL;
    this->BackgroundSceneCapture = NULL;
    this->BackgroundRenderTarget = NULL;
}


