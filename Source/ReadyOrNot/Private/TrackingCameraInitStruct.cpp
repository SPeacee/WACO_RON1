#include "TrackingCameraInitStruct.h"

FTrackingCameraInitStruct::FTrackingCameraInitStruct() {
    this->bCameraEnabled = false;
    this->bZoomWhenTracking = false;
    this->DefaultFOV = 0.00f;
    this->ZoomedFOV = 0.00f;
}

