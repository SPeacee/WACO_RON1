#include "BaseCombatActivity.h"
#include "ActivityFiniteStateMachine.h"
#include "Templates/SubclassOf.h"

UBaseCombatActivity::UBaseCombatActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__BaseCombatActivity"));
    this->bNoMoveActivity = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__BaseCombatActivity_StateMachine"));
    this->FleeDesire = 0.00f;
    this->TimeSincePerformingAnyCombatMove = 340282346638528859811704183484516925440.00f;
    this->TimePerformingAnyCombatMove = 0.00f;
    this->TraverseHoleActivity = NULL;
    this->CombatMoveActivity = NULL;
    this->PreviousCombatMoveActivity = NULL;
    this->HardCoverCombatMove = NULL;
    this->DuelingCombatMove = NULL;
    this->FlankingCombatMove = NULL;
    this->SuppressionCombatMove = NULL;
    this->PushCombatMove = NULL;
    this->ChargeCombatMove = NULL;
    this->FleeingCombatMove = NULL;
    this->RepositionCombatMove = NULL;
    this->CoverLandmarkEvaluationCooldown = 3.00f;
    this->LastTrackedEnemy = NULL;
    this->PickupItemActivity = NULL;
    this->ReloadSafelyActivity = NULL;
    this->PlayDeadActivity = NULL;
    this->CommitSuicideActivity = NULL;
    this->IntimidateNearbyCivilianActivity = NULL;
    this->CompliantActivity = NULL;
    this->RallyToActivity = NULL;
    this->RegroupActivity = NULL;
    this->BreachAndClearActivity = NULL;
}

void UBaseCombatActivity::TrackEnemyKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void UBaseCombatActivity::TrackEnemyFire(AReadyOrNotCharacter* FromCharacter, ABaseMagazineWeapon* Weapon, FVector fireDirection) {
}

void UBaseCombatActivity::StopScriptedLook() {
}

void UBaseCombatActivity::StopScriptedFire() {
}

void UBaseCombatActivity::StartRunningCombatMove(UBaseCombatMoveActivity* CombatMove) {
}

void UBaseCombatActivity::ScriptedLookAtLocation(FVector InLocation, float InTime) {
}

void UBaseCombatActivity::ScriptedLookAtActor(AActor* InActor, float InTime) {
}

void UBaseCombatActivity::ScriptedFireAtLocation(FVector InLocation, float InTime, bool bOverrideTarget, float AccuracyPenaltyMultiplier, bool bInfiniteAmmo) {
}

void UBaseCombatActivity::ScriptedFireAtActor(AActor* InActor, float InTime, bool bOverrideTarget, float AccuracyPenaltyMultiplier, bool bInfiniteAmmo) {
}

void UBaseCombatActivity::ResetTimeSpentEngagingOnTarget() {
}

void UBaseCombatActivity::PlayDeadStarted(UBaseActivity* Activity, ACyberneticController* Controller) {
}

void UBaseCombatActivity::PlayDeadFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}

void UBaseCombatActivity::PerformStrafeLogic(float DeltaTime, float Uptime) {
}

void UBaseCombatActivity::PerformNoStrafeLogic(float DeltaTime, float Uptime) {
}

void UBaseCombatActivity::OnTakeDamage(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining) {
}

void UBaseCombatActivity::OnSuicideFakeOutSuccess() {
}

void UBaseCombatActivity::OnStunned(AReadyOrNotCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser) {
}

void UBaseCombatActivity::OnRequestCoverLandmark() {
}

void UBaseCombatActivity::OnRequestCover() {
}

void UBaseCombatActivity::OnNoCoverFound() {
}

void UBaseCombatActivity::OnCoverLandmarkExit() {
}

void UBaseCombatActivity::OnCoverFound() {
}

void UBaseCombatActivity::OnCoverExit() {
}

bool UBaseCombatActivity::IsTryingToFireAtScriptedActor() const {
    return false;
}

bool UBaseCombatActivity::IsRunningCombatMoveActivity(UClass* Class) const {
    return false;
}

bool UBaseCombatActivity::IsFocusingOnActor(const AActor* InActor) const {
    return false;
}

int32 UBaseCombatActivity::GetFailureCountForCombatMove(TSubclassOf<UBaseCombatMoveActivity> CombatMoveClass) const {
    return 0;
}

UBaseCombatMoveActivity* UBaseCombatActivity::GetCombatMoveActivity() const {
    return NULL;
}

void UBaseCombatActivity::FinishCombatMove(bool bSuccess) {
}

void UBaseCombatActivity::EnterStrafeState() {
}

void UBaseCombatActivity::EnterNoStrafeState() {
}

void UBaseCombatActivity::DisableWeaponSwitching(bool bDisabled) {
}


