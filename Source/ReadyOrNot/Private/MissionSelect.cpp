#include "MissionSelect.h"
#include "Components/SceneComponent.h"

AMissionSelect::AMissionSelect(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->CameraTag = TEXT("LosSuenosCamera");
    this->EffectsTag = TEXT("LosSuenosEffect");
    this->PreloadTag = TEXT("LosSuenosMesh");
    this->CameraInterpSpeed = 1.00f;
    this->FadeOutTime = 0.50f;
    this->FadeInTime = 1.00f;
    this->FadeHoldTime = 1.00f;
    this->ViewTargetActor = NULL;
    this->bRestorePlayer = false;
    this->CurrentLevel = NULL;
    this->InFlightLevel = NULL;
    this->PersistentLightingLevel = NULL;
    this->PlayerController = NULL;
    this->PlayerCameraManager = NULL;
    this->LoadingCameraActor = NULL;
}

void AMissionSelect::SelectMission(UMissionSelectLevel* LevelData) {
}

void AMissionSelect::PreviewMission(UMissionSelectLevel* LevelData) {
}

void AMissionSelect::OpenMissionSelect(bool bInRestorePlayer) {
}

void AMissionSelect::OnLevelShown() {
}

void AMissionSelect::OnLevelLoaded() {
}

void AMissionSelect::LoadLevel(TSoftObjectPtr<UWorld> Level) {
}

bool AMissionSelect::IsOpen() const {
    return false;
}

void AMissionSelect::CloseMissionSelect() {
}


