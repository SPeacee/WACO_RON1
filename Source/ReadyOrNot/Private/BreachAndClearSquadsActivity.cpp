#include "BreachAndClearSquadsActivity.h"

UBreachAndClearSquadsActivity::UBreachAndClearSquadsActivity() {
    this->bMustBeInSameRoom = true;
    this->MaxTimeWaitingForVoiceOver = 5.00f;
    this->TimeSpentWaitingOnVoiceOver = 0.00f;
}

bool UBreachAndClearSquadsActivity::ShouldScan_Implementation() {
    return false;
}

void UBreachAndClearSquadsActivity::SetUseGrenade(bool bInUseGrenade) {
}

void UBreachAndClearSquadsActivity::SetupStackups() {
}

void UBreachAndClearSquadsActivity::SetupBreach() {
}

void UBreachAndClearSquadsActivity::SetShouldPeekDoor(bool bShouldPeek) {
}

void UBreachAndClearSquadsActivity::SetScanMethod(EDoorScanMethod ScanMethod) {
}

void UBreachAndClearSquadsActivity::SetBreachMethod(EDoorBreachType BreachType) {
}

void UBreachAndClearSquadsActivity::ReportMemberStackupComplete(ACyberneticCharacter* SquadMember) {
}

void UBreachAndClearSquadsActivity::PerformStackupStage_Implementation(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearSquadsActivity::PerformScanStage_Implementation(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearSquadsActivity::PerformClearStage_Implementation(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearSquadsActivity::PerformBreachStage_Implementation(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearSquadsActivity::PerformBreachAndUseItemStage_Implementation(const float DeltaTime, const float Uptime) {
}

void UBreachAndClearSquadsActivity::OnVoiceLineFinished(AReadyOrNotCharacter* Character) {
}

void UBreachAndClearSquadsActivity::OnThrowerFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}

void UBreachAndClearSquadsActivity::OnScannerFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}

void UBreachAndClearSquadsActivity::OnBreacherFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}

bool UBreachAndClearSquadsActivity::IsScanFinished_Implementation() {
    return false;
}

bool UBreachAndClearSquadsActivity::IsClearFinished_Implementation() {
    return false;
}

void UBreachAndClearSquadsActivity::GetValidBreachItemMethods(TMap<EDoorBreachType, FCyberneticCharacterArrayContainer>& OutBreachTypes) {
}

FName UBreachAndClearSquadsActivity::GetTargetRoomName_Implementation() {
    return NAME_None;
}

ADoor* UBreachAndClearSquadsActivity::GetTargetDoor_Implementation() {
    return NULL;
}

ACyberneticCharacter* UBreachAndClearSquadsActivity::GetLeader() {
    return NULL;
}

void UBreachAndClearSquadsActivity::ExitStackupStage_Implementation() {
}

void UBreachAndClearSquadsActivity::EnterStackupStage_Implementation() {
}

void UBreachAndClearSquadsActivity::EnterScanStage_Implementation() {
}

void UBreachAndClearSquadsActivity::EnterPeekStage_Implementation() {
}

void UBreachAndClearSquadsActivity::EnterClearStage_Implementation() {
}

void UBreachAndClearSquadsActivity::EnterClearedStage_Implementation() {
}

void UBreachAndClearSquadsActivity::EnterBreachStage_Implementation() {
}

void UBreachAndClearSquadsActivity::EnterBreachAndUseItemStage_Implementation() {
}

bool UBreachAndClearSquadsActivity::CanPerformPeek_Implementation() {
    return false;
}

bool UBreachAndClearSquadsActivity::CanPerformClear_Implementation() {
    return false;
}

bool UBreachAndClearSquadsActivity::CanPerformBreach_Implementation() {
    return false;
}

bool UBreachAndClearSquadsActivity::CanBreachAndUseItem_Implementation() {
    return false;
}


