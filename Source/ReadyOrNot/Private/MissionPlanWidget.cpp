#include "MissionPlanWidget.h"

UMissionPlanWidget::UMissionPlanWidget() {
    this->MissionPlanManager = NULL;
    this->DrawingAudioComponent = NULL;
    this->LineThickness = 3.00f;
    this->FadeTime = 10.00f;
    this->PlanLineWidth = 3.00f;
    this->FirstNodeRadius = 20.00f;
    this->NodeRadius = 12.00f;
    this->PlanLineMaterial = NULL;
    this->DrawingSoundEvent = NULL;
    this->DrawingFloor = 0;
    this->DrawingTargetWidget = NULL;
}

void UMissionPlanWidget::SetEntryPoint(FName EntryPoint) {
}

void UMissionPlanWidget::RemoveMarker(int32 ID) {
}

void UMissionPlanWidget::RemoveLine(int32 ID) {
}







TArray<FString> UMissionPlanWidget::GetPlayerNames() {
    return TArray<FString>();
}

void UMissionPlanWidget::AddMarker(const FPlanningMarker& Marker) {
}

void UMissionPlanWidget::AddLine(const FPlanningLine& Line) {
}


