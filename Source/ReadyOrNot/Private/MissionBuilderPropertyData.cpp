#include "MissionBuilderPropertyData.h"

FMissionBuilderPropertyData::FMissionBuilderPropertyData() {
    this->UIComponentType = EMissionBuilderUIComponent::Undefined;
    this->ValueModificator = NULL;
    this->ConnectionUsage = EMissionBuilderConnectionUsage::Visibility;
    this->bUseUndefined = false;
    this->bPvPMode = false;
    this->bPVPModeExclude = false;
}

