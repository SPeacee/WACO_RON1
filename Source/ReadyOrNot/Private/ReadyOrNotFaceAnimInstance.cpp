#include "ReadyOrNotFaceAnimInstance.h"

UReadyOrNotFaceAnimInstance::UReadyOrNotFaceAnimInstance() {
    this->BodyDriverMesh = NULL;
    this->DefaultFaceROMData = NULL;
    this->EyeTargetLookLeft = 0.00f;
    this->EyeTargetLookRight = 0.00f;
    this->EyeTargetLookUp = 0.00f;
    this->EyeTargetLookDown = 0.00f;
    this->CurrentLipSyncAnimation = NULL;
    this->CurrentLipSyncTime = 0.00f;
    this->bUseLipSyncAnimation = false;
    this->VoipMouthAlpha = 0.00f;
    this->CurrentBlinkAmount = 0.00f;
}

UPoseAsset* UReadyOrNotFaceAnimInstance::GetFaceROM() const {
    return NULL;
}


