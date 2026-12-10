#include "MissionBuilderPropertiesWidget.h"

UMissionBuilderPropertiesWidget::UMissionBuilderPropertiesWidget() {
    this->PropertiesContainer = NULL;
    this->PropertyContainerClass = NULL;
}

void UMissionBuilderPropertiesWidget::ResetToUndefined(const FName& PropertyName) {
}


void UMissionBuilderPropertiesWidget::ResetToDefault(const FName& PropertyName) {
}




void UMissionBuilderPropertiesWidget::OnSliderStepPropertyChanged(const FName& PropertyName, const int32& NewValue) {
}



void UMissionBuilderPropertiesWidget::OnSliderIntegerPropertyChanged(const FName& PropertyName, const int32& NewValue, const float& NewSliderValue) {
}



void UMissionBuilderPropertiesWidget::OnSliderFloatPropertyChanged(const FName& PropertyName, const float& NewValue, const float& NewSliderValue) {
}



void UMissionBuilderPropertiesWidget::OnDropdownPropertyChanged(const FName& PropertyName, const FString& NewValue) {
}




void UMissionBuilderPropertiesWidget::OnDifficultyPropertyChanged(const FName& PropertyName, const EMissionBuilderDifficultyPropertyValues NewDifficultyValue) {
}




void UMissionBuilderPropertiesWidget::OnCheckboxPropertyChanged(const FName& PropertyName, const bool& NewValue) {
}




void UMissionBuilderPropertiesWidget::OnCheckboxArrayPropertyChanged(const FName& PropertyName, const TArray<int32>& NewValues) {
}






UMissionBuilderTabPageWidget* UMissionBuilderPropertiesWidget::GetOwningTabWidget() const {
    return NULL;
}







