#include "MissionSelectWidget.h"

UMissionSelectWidget::UMissionSelectWidget() {
    this->StationMapName = TEXT("RoN_Station_Core");
    this->MetaGameProfile = NULL;
    this->CommanderProfile = NULL;
    this->StationLevel = NULL;
}

void UMissionSelectWidget::SelectMission(UMissionSelectLevel* Level) {
}

void UMissionSelectWidget::PreviewMission(UMissionSelectLevel* Level) {
}



bool UMissionSelectWidget::IsInMainMenu() {
    return false;
}

UMissionSelectLevel* UMissionSelectWidget::GetStationLevelData() {
    return NULL;
}

TArray<UMissionSelectCampaign*> UMissionSelectWidget::GetCampaigns() {
    return TArray<UMissionSelectCampaign*>();
}

void UMissionSelectWidget::CloseMissionSelect() {
}


