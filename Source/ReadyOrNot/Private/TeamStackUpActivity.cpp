#include "TeamStackUpActivity.h"
#include "ActivityFiniteStateMachine.h"

UTeamStackUpActivity::UTeamStackUpActivity() {
    this->ActivityName = FText::FromString(TEXT("Stack Up"));
    this->bNoResetDataOnFinish = true;
    this->bIsProgressActivity = true;
    this->bAbortActivityIfCannotReachLocation = true;
    this->bResetStateMachineWhenActivityResumed = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__TeamStackUpActivity_StateMachine"));
    this->OccupiedStackUpActor = NULL;
}

void UTeamStackUpActivity::PerformStackupStage(float DeltaTime, float Uptime) {
}

void UTeamStackUpActivity::PerformStackedStage(float DeltaTime, float Uptime) {
}

void UTeamStackUpActivity::PerformCheckStage(float DeltaTime, float Uptime) {
}

void UTeamStackUpActivity::OnDoorOpened() {
}

void UTeamStackUpActivity::OnDoorChecked() {
}

bool UTeamStackUpActivity::IsCheckFinished() const {
    return false;
}

ACyberneticCharacter* UTeamStackUpActivity::GetCharacterAtSquadPositionInStackUpArea(ESquadPosition SquadPosition, EStackupGenArea StackUpArea) const {
    return NULL;
}

ACyberneticCharacter* UTeamStackUpActivity::GetCharacterAtHighestSquadPositionInStackUpArea(EStackupGenArea StackUpArea) const {
    return NULL;
}

void UTeamStackUpActivity::ExitStackupStage() {
}

void UTeamStackUpActivity::ExitCheckStage() {
}

void UTeamStackUpActivity::EnterStackupStage() {
}

void UTeamStackUpActivity::EnterStackedStage() {
}

void UTeamStackUpActivity::EnterCheckStage() {
}

bool UTeamStackUpActivity::CanPerformCheck() const {
    return false;
}


