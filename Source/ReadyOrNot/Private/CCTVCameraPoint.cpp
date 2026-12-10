#include "CCTVCameraPoint.h"
#include "Components/SceneCaptureComponent2D.h"
#include "Components/SceneComponent.h"

ACCTVCameraPoint::ACCTVCameraPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->CaptureComponent = CreateDefaultSubobject<USceneCaptureComponent2D>(TEXT("CameraCapture"));
    this->RenderMaterial = NULL;
    this->FloorNumber = 0;
    this->CameraNumber = -1;
    this->RenderWidth = 512;
    this->RenderHeight = 270;
    this->RenderFormat = RTF_RGBA8_SRGB;
    this->MotionDetectTrigger = NULL;
    this->CaptureComponent->SetupAttachment(RootComponent);
}

void ACCTVCameraPoint::PowerOn() {
}

void ACCTVCameraPoint::PowerOff() {
}


void ACCTVCameraPoint::Multicast_Break_Implementation() {
}


