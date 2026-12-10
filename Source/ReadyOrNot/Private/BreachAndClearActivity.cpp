#include "BreachAndClearActivity.h"
#include "ActivityFiniteStateMachine.h"

UBreachAndClearActivity::UBreachAndClearActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__BreachAndClearActivity"));
    this->bAbortIfNotMovingForAWhile = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__BreachAndClearActivity_StateMachine"));
    this->StackUpActor = NULL;
    this->bCanShoot = true;
    this->bBreachDoorInOneKick = true;
    this->SquadsActivity = NULL;
    this->FallInActivity = NULL;
    this->DoorBreachActivity = NULL;
    this->DoorInteractionActivity = NULL;
    this->ThrowGrenadeActivity = NULL;
    this->DoorScanActivity = NULL;
    this->StackUpFollowingCharacter = NULL;
    this->ClearFollowingCharacter = NULL;
}

bool UBreachAndClearActivity::ShouldThrowGrenade() {
    return false;
}

bool UBreachAndClearActivity::ShouldScan() {
    return false;
}

void UBreachAndClearActivity::PerformThrowGrenadeStage(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearActivity::PerformStackupStage(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearActivity::PerformScanStage(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearActivity::PerformClearStage(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearActivity::PerformBreachStage(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearActivity::OnThrowGrenadeComplete() {
}

void UBreachAndClearActivity::OnScanEnded() {
}

void UBreachAndClearActivity::OnBreachEnded() {
}

bool UBreachAndClearActivity::IsScanFinished() {
    return false;
}

bool UBreachAndClearActivity::IsClearFinished() {
    return false;
}

void UBreachAndClearActivity::ExitPeekStage() {
}

void UBreachAndClearActivity::EnterThrowGrenadeStage() {
}

void UBreachAndClearActivity::EnterStackupStage() {
}

void UBreachAndClearActivity::EnterScanStage() {
}

void UBreachAndClearActivity::EnterPeekStage() {
}

void UBreachAndClearActivity::EnterClearStage() {
}

void UBreachAndClearActivity::EnterClearedStage() {
}

void UBreachAndClearActivity::EnterBreachStage() {
}

void UBreachAndClearActivity::CleanUpBreachDelegates(UBaseActivity* Activity, ACyberneticController* Controller) {
}

bool UBreachAndClearActivity::CanReturnToStackup() {
    return false;
}

bool UBreachAndClearActivity::CanPerformPeek() {
    return false;
}

bool UBreachAndClearActivity::CanPerformClear() {
    return false;
}

bool UBreachAndClearActivity::CanPerformBreach() {
    return false;
}


