#include "CommPingRequest.h"

FCommPingRequest::FCommPingRequest() {
    this->Type = ECommPingType::Location;
    this->ServerTime = 0.00f;
    this->OwnerTeam = ETeamType::TT_NONE;
    this->OwnerIndexInTeam = 0;
}

