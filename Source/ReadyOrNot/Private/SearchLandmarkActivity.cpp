#include "SearchLandmarkActivity.h"
#include "ActivityFiniteStateMachine.h"

USearchLandmarkActivity::USearchLandmarkActivity() {
    this->ActivityName = FText::FromString(TEXT("Search Landmark"));
    this->bPauseIfTrackingEnemy = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__SearchLandmarkActivity_StateMachine"));
    this->CoverLandmark = NULL;
}

void USearchLandmarkActivity::TickSearchStage(float DeltaTime, float Uptime) {
}

void USearchLandmarkActivity::Notify_SearchLandmark_Implementation() {
}

bool USearchLandmarkActivity::IsSearchFinished() const {
    return false;
}

void USearchLandmarkActivity::EnterSearchStage() {
}

void USearchLandmarkActivity::EnterMoveToStage() {
}

void USearchLandmarkActivity::EnterCompleteStage() {
}

bool USearchLandmarkActivity::CanSearchNow() const {
    return false;
}

bool USearchLandmarkActivity::CanAbortSearch() const {
    return false;
}


