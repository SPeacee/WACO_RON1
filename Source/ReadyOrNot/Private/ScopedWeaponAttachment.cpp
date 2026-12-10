#include "ScopedWeaponAttachment.h"

UScopedWeaponAttachment::UScopedWeaponAttachment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bHasVariableZoom = false;
    this->VariableZoomTransitionSpeed = 0.00f;
    this->DefaultVariableFOVIndex = 0;
    this->ZoomFOVAddition = 0.00f;
    this->ZoomInSpeed = 20.00f;
    this->ZoomOutSpeed = 20.00f;
    this->bSupportsCowitness = false;
    this->bUseScopeEffect = false;
    this->bUsePipRendering = false;
    this->CaptureSource = SCS_FinalColorLDR;
    this->bOverridePostProcessSettings = false;
    this->bNeedInventoryUpdate = true;
    this->PipMaterialIdx = 0;
    this->PipFOV = 50.00f;
    this->PlayerCameraFOVMultiplier = 1.00f;
    this->PipRenderDynamicMaterial = NULL;
    this->PipSceneCapture = NULL;
    this->PipRenderTarget = NULL;
    this->CurrentPIPZoomPercentage = 0.00f;
    this->TargetPIPZoomPercentage = 0.00f;
    this->VariableZoomIndex = 0.00f;
    this->MaxZoomSensitivityReserve = 0.95f;
    this->MinZoomSensitivityMultiplier = 0.05f;
}

void UScopedWeaponAttachment::IncrementZoomIndex() {
}

FTransform UScopedWeaponAttachment::GetSecondarySightsMeshspace(ABaseWeapon* Weapon) {
    return FTransform{};
}

FScopeModifications UScopedWeaponAttachment::GetScopeMods(ABaseWeapon* Weapon) {
    return FScopeModifications{};
}

FScopeVariableZoomLevel UScopedWeaponAttachment::GetMinimumZoomLevel() const {
    return FScopeVariableZoomLevel{};
}

float UScopedWeaponAttachment::GetMeshspaceOffsetVertical(ABaseWeapon* Weapon) {
    return 0.0f;
}

float UScopedWeaponAttachment::GetMeshspaceOffsetHorizontal(ABaseWeapon* Weapon) {
    return 0.0f;
}

float UScopedWeaponAttachment::GetMeshspaceOffsetDistance(ABaseWeapon* Weapon) {
    return 0.0f;
}

FScopeVariableZoomLevel UScopedWeaponAttachment::GetMaximumZoomLevel() const {
    return FScopeVariableZoomLevel{};
}

FScopeVariableZoomLevel UScopedWeaponAttachment::GetCurrentZoomLevel() const {
    return FScopeVariableZoomLevel{};
}

FTransform UScopedWeaponAttachment::GetCantedSightsMeshspace(ABaseWeapon* Weapon) {
    return FTransform{};
}

FTransform UScopedWeaponAttachment::GetAimingMeshspaceWithScopeOffsets(ABaseWeapon* Weapon) {
    return FTransform{};
}

void UScopedWeaponAttachment::DecrementZoomIndex() {
}

bool UScopedWeaponAttachment::CanZoomOptic() {
    return false;
}


