#include "SwatTeamStatusWidget.h"

USwatTeamStatusWidget::USwatTeamStatusWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->SWAT_Status_Container = NULL;
    this->SWAT_Alpha_Status = NULL;
    this->SWAT_Beta_Status = NULL;
    this->SWAT_Charlie_Status = NULL;
    this->SWAT_Delta_Status = NULL;
    this->SWAT_Lead_Status = NULL;
}

void USwatTeamStatusWidget::UpdateStatus() {
}

void USwatTeamStatusWidget::OnDefaultCommandIssued(APlayerCharacter* Issuer, ESwatCommand CommandIssued) {
}


