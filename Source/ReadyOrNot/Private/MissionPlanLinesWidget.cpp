#include "MissionPlanLinesWidget.h"

UMissionPlanLinesWidget::UMissionPlanLinesWidget() {
    this->LineWidth = 3.00f;
    this->FirstNodeRadius = 20.00f;
    this->NodeRadius = 12.00f;
    this->LineMaterial = NULL;
    this->bOnlyDrawPreviewLine = false;
}

void UMissionPlanLinesWidget::SetPreviewLine(const FPlanningLine& Line) {
}

void UMissionPlanLinesWidget::SetLineColors(const FMissionPlanLineColors& InLineColors) {
}

void UMissionPlanLinesWidget::SetCurrentFloor(int32 Floor) {
}


