#include "MissionSelectCampaign.h"

UMissionSelectCampaign::UMissionSelectCampaign() {
    this->bIsLocked = false;
    this->LockReason = ECampaignLockReason::Available;
    this->RequiredDlc = EGameVersionRestriction::GVR_NoRestriction;
}


