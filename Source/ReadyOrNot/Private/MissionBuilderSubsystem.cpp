#include "MissionBuilderSubsystem.h"

UMissionBuilderSubsystem::UMissionBuilderSubsystem() {
    this->SavedPresets = NULL;
    this->CMBUICurrentController = NULL;
    this->CMBMainWidget = NULL;
    this->MissionBuilderUIPageDataCollection.AddDefaulted(10);
    this->Settings = NULL;
}

void UMissionBuilderSubsystem::OnSubLevelLoadedAndShown() {
}

void UMissionBuilderSubsystem::OnPlayerFadeCompleted() {
}

bool UMissionBuilderSubsystem::IsOperational() const {
    return false;
}


