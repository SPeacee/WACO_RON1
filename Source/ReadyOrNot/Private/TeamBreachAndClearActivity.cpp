#include "TeamBreachAndClearActivity.h"
#include "ActivityFiniteStateMachine.h"

UTeamBreachAndClearActivity::UTeamBreachAndClearActivity() {
    this->ActivityName = FText::FromString(TEXT("Breach and Clear"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__TeamBreachAndClearActivity_StateMachine"));
    this->ClearingLeader = NULL;
}

bool UTeamBreachAndClearActivity::ShouldScan() const {
    return false;
}

void UTeamBreachAndClearActivity::PerformScanStage(float DeltaTime, float Uptime) {
}

void UTeamBreachAndClearActivity::PerformClearStage(float DeltaTime, float Uptime) {
}

void UTeamBreachAndClearActivity::PerformBreachStage(float DeltaTime, float Uptime) {
}

void UTeamBreachAndClearActivity::OnLeaderItemPrimaryUse(AReadyOrNotCharacter* ItemOwner, ABaseItem* Item) {
}

void UTeamBreachAndClearActivity::OnLeaderGrenadeProjectileDetonated(AGrenadeProjectile* InGrenadeProjectile) {
}

void UTeamBreachAndClearActivity::OnLeaderGrenadeDetonated(ABaseGrenade* InGrenade) {
}

void UTeamBreachAndClearActivity::OnDoorScanFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}

void UTeamBreachAndClearActivity::OnDoorBreachFinished(UBaseActivity* InActivity, ACyberneticController* InController) {
}

void UTeamBreachAndClearActivity::OnDoorBreacherReady() {
}

void UTeamBreachAndClearActivity::OnDoorBreacherBreaching() {
}

void UTeamBreachAndClearActivity::OnDoorBreachActivityFinished(UBaseActivity* InActivity, ACyberneticController* InController) {
}

bool UTeamBreachAndClearActivity::IsScanFinished() const {
    return false;
}

bool UTeamBreachAndClearActivity::IsFinishedClearing() const {
    return false;
}

void UTeamBreachAndClearActivity::EnterScanStage() {
}

void UTeamBreachAndClearActivity::EnterClearStage() {
}

void UTeamBreachAndClearActivity::EnterClearedStage() {
}

void UTeamBreachAndClearActivity::EnterBreachStage() {
}

bool UTeamBreachAndClearActivity::CanPerformClear() const {
    return false;
}

bool UTeamBreachAndClearActivity::CanPerformBreach() const {
    return false;
}


