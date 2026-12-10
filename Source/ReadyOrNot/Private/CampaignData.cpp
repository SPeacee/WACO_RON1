#include "CampaignData.h"

UCampaignData::UCampaignData() {
    this->VersionRestriction = EGameVersionRestriction::GVR_NoRestriction;
    this->bAvailableInCommanderMode = false;
    this->bEnableLevelProgressionInQuickPlay = false;
    this->bEnableLevelProgressionInCommanderMode = true;
}


