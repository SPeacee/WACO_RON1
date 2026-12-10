#include "SoundSource.h"

USoundSource::USoundSource() {
    this->bIsRunning = false;
    this->bIsActive = false;
    this->bIsPaused = false;
    this->TimeSincePrimaryUpdate = 0.00f;
    this->TimeSincePropagationUpdate = 0.00f;
    this->PrimaryUpdateInterval = 0.20f;
    this->PropagationUpdateInterval = 0.20f;
    this->OcclusionType = EOcclusionType::OT_None;
    this->PropagationType = EPropagationType::PT_None;
    this->SoundSourceType = ESoundSourceType::SST_ThirdPerson;
    this->HierarchyType = EHierarchyType::HT_Default;
    this->ParentSoundSource = NULL;
    this->Event = NULL;
    this->AttachToComponent = NULL;
    this->bDebugMode = false;
    this->ThresholdAttachmentActor = NULL;
    this->World = NULL;
    this->bRegisterLater = false;
    this->bPlayLater = false;
}

void USoundSource::Stop(bool bImmediate) {
}

void USoundSource::SetPropagationType(EPropagationType InPropagationType) {
}

void USoundSource::SetPropagationTickInterval(float Interval) {
}

void USoundSource::SetProgrammerSoundName(const FString& Value) {
}

void USoundSource::SetPrimaryTickInterval(float Interval) {
}

void USoundSource::SetPaused(bool paused) {
}

void USoundSource::SetParameter(FName Name, float Value) {
}

void USoundSource::SetOcclusionType(EOcclusionType InOcclusionType) {
}

void USoundSource::SetDebugMode(bool InbDebugMode) {
}

void USoundSource::ResetSoundSource() {
}

void USoundSource::ReplaceAnimNotifies(UAnimSequenceBase* AnimationSequence) {
}

void USoundSource::Play() {
}

void USoundSource::Initialize(UFMODEvent* InEvent, FTransform InTransform, TArray<FMODParam> Params, EOcclusionType InOcclusionType, EPropagationType InPropagationType, bool InbDebugMode) {
}

void USoundSource::GetParameterValue(FName Name, float& UserValue, float& FinalValue) {
}

float USoundSource::GetParameter(FName Name) {
    return 0.0f;
}

float USoundSource::GetCurrentTime() const {
    return 0.0f;
}

void USoundSource::Detach() {
}

USoundSource* USoundSource::CreateThirdPersonSound(UWorld* InWorld, UFMODEvent* InEvent, FTransform InTransform, TArray<FMODParam> Params, EOcclusionType InOcclusionType, EPropagationType InPropagationType, bool InbDebugMode) {
    return NULL;
}

USoundSource* USoundSource::CreateFirstPersonSound(UWorld* InWorld, UFMODEvent* InEvent, FTransform InTransform, TArray<FMODParam> Params, bool InbDebugMode) {
    return NULL;
}

void USoundSource::Attach(USceneComponent* InAttachToComponent, FName InAttachPointName) {
}

void USoundSource::AddChild(USoundSource* Child) {
}


