#include "HealthStatusWidget.h"

UHealthStatusWidget::UHealthStatusWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->Icon_Image = NULL;
    this->Percentage_Text = NULL;
}

void UHealthStatusWidget::UpdateIconColor(float CurrentValue, float MinValue, float MaxValue) {
}

void UHealthStatusWidget::UpdateHealthPercentage(float CurrentValue, float MaxValue) {
}

void UHealthStatusWidget::AutoDetermineIconImage() {
}


