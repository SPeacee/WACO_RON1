#include "MissionBuilderKeyDifficultyData.h"

FMissionBuilderKeyDifficultyData::FMissionBuilderKeyDifficultyData() {
    this->ValueType = EMissionBuilderValueType::Integer;
    this->bUseAIConfig = false;
    this->CasualInt = 0;
    this->CasualFloat = 0.00f;
    this->CasualBool = false;
    this->StandardInt = 0;
    this->StandardFloat = 0.00f;
    this->StandardBool = false;
    this->HardInt = 0;
    this->HardFloat = 0.00f;
    this->HardBool = false;
}

