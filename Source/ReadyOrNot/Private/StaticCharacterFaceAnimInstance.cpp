#include "StaticCharacterFaceAnimInstance.h"

UStaticCharacterFaceAnimInstance::UStaticCharacterFaceAnimInstance() {
    this->BodyDriverMesh = NULL;
    this->FaceMesh = NULL;
    this->FaceROM = NULL;
    this->VoiceComponent = NULL;
    this->EyeTargetLookLeft = 0.00f;
    this->EyeTargetLookRight = 0.00f;
    this->EyeTargetLookUp = 0.00f;
    this->EyeTargetLookDown = 0.00f;
    this->CurrentLipSyncAnimation = NULL;
    this->CurrentLipSyncTime = 0.00f;
    this->CurrentBlinkAmount = 0.00f;
}

void UStaticCharacterFaceAnimInstance::PlayLipSyncAnimation(const FString& SpeakerName, const FString& VoiceLine) {
}


