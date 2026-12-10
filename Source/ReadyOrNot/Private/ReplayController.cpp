#include "ReplayController.h"

AReplayController::AReplayController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ClickEventKeys.AddDefaulted(1);
    this->bShouldPerformFullTickWhenPaused = true;
    this->bIsReplaySpectator = true;
    this->ReplaySplineActor = NULL;
    this->TotalSplineTime = 5.00f;
    this->bIsFollowingSpline = false;
    this->DeltaSplineTime = 0.00f;
    this->SplineRotationType = Default;
    this->CurrentCameraState = Freecam;
    this->SelectedActor = NULL;
    this->SelectedActorIndex = 0;
    this->bIsReplayMenuOpen = true;
    this->ReplayControls = NULL;
    this->AdjustableVerticalOffset = 0.00f;
    this->EscapeWidgetInstance = NULL;
}

void AReplayController::ToggleThumbstickNavigation(bool bEnableThumbstickNavigation) {
}

void AReplayController::ToggleHUD() {
}

void AReplayController::StopFollowingSpline() {
}

void AReplayController::SkipReplayForward() {
}

void AReplayController::SkipReplayBackward() {
}

void AReplayController::SetViewOverride() {
}

bool AReplayController::SetPausedState(bool bDoPause, bool bMuteAudio) {
    return false;
}

bool AReplayController::SetPaused(bool bDoPause) {
    return false;
}

void AReplayController::SetCurrentReplayTimeToSeconds(float Seconds) {
}

void AReplayController::SetCurrentReplayPlayRate(float PlayRate) {
}

void AReplayController::RevertPreviousCameraState() {
}

void AReplayController::RemoveSplinePoint(int32 Index) {
}

void AReplayController::RefreshSelectableActors() {
}

void AReplayController::PreviousSelectableActor() {
}

void AReplayController::PreviousActor() {
}

void AReplayController::PauseReplay() {
}

void AReplayController::OnScrubInitiated() {
}


void AReplayController::OnPostDynamicLoad() {
}

void AReplayController::OnPlayerChangeCameraState(TEnumAsByte<ECameraState> NewState) {
}



void AReplayController::OnFirstDynamicLoad() {
}

void AReplayController::OnDynamicLoad() {
}

void AReplayController::OnChangeSelectedActor() {
}

void AReplayController::NextSelectableActor() {
}

void AReplayController::NextActor() {
}

TArray<FSplinePoint> AReplayController::GetSplinePoints() {
    return TArray<FSplinePoint>();
}

float AReplayController::GetCurrentReplayTotalTimeInSeconds() const {
    return 0.0f;
}

float AReplayController::GetCurrentReplayCurrentTimeInSeconds() const {
    return 0.0f;
}

TArray<ASWATCharacter*> AReplayController::GetAllSwatAI() {
    return TArray<ASWATCharacter*>();
}

TArray<ASuspectCharacter*> AReplayController::GetAllSuspectAI() {
    return TArray<ASuspectCharacter*>();
}

TArray<APlayerCharacter*> AReplayController::GetAllPlayers() {
    return TArray<APlayerCharacter*>();
}

TArray<ACivilianCharacter*> AReplayController::GetAllCivilianAI() {
    return TArray<ACivilianCharacter*>();
}

FString AReplayController::GetActorName(AActor* Actor) {
    return TEXT("");
}

void AReplayController::ClearSplinePoints() {
}

void AReplayController::BeginFollowingSpline() {
}

void AReplayController::ApplyNewCameraState() {
}

void AReplayController::ApplyCameraState() {
}

void AReplayController::AddSplinePoint(FVector Location, FRotator Rotation) {
}


