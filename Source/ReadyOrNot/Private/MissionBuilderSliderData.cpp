#include "MissionBuilderSliderData.h"

FMissionBuilderSliderData::FMissionBuilderSliderData() {
    this->bUseSteps = false;
    this->StepSliderDefaultValue = 0;
    this->LinearSliderDefaultValue = 0.00f;
    this->SliderValueType = EMissionBuilderSliderType::Integer;
    this->SliderIntegerSteps = 0;
    this->SliderFloatSteps = 0.00f;
    this->UsePercent = false;
    this->SliderSteps = 0;
    this->bUseInBulletPointList = false;
}

