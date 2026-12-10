#include "HelicopterOverlayWidget.h"

UHelicopterOverlayWidget::UHelicopterOverlayWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->Helicopter = NULL;
    this->MissionInformation = NULL;
}

bool UHelicopterOverlayWidget::IsCameraEnabled() {
    return false;
}

FDateTime UHelicopterOverlayWidget::GetZuluDateTime() {
    return FDateTime{};
}

float UHelicopterOverlayWidget::GetSpeedInKnots() {
    return 0.0f;
}

void UHelicopterOverlayWidget::GetLongitude(float& Degrees, float& Minutes, float& Seconds, float& DecimalSeconds, bool& IsEasting) {
}

FDateTime UHelicopterOverlayWidget::GetLocalDateTime() {
    return FDateTime{};
}

void UHelicopterOverlayWidget::GetLatitude(float& Degrees, float& Minutes, float& Seconds, float& DecimalSeconds, bool& IsNorthing) {
}

float UHelicopterOverlayWidget::GetHelicopterHeadingInDegrees() {
    return 0.0f;
}

float UHelicopterOverlayWidget::GetCameraRelativeHeadingInDegrees() {
    return 0.0f;
}

float UHelicopterOverlayWidget::GetCameraPitchInDegrees() {
    return 0.0f;
}

float UHelicopterOverlayWidget::GetCameraHeadingInDegrees() {
    return 0.0f;
}

float UHelicopterOverlayWidget::GetAltitudeInFeet() {
    return 0.0f;
}


