#include "SwatCommandData.h"

FSwatCommandData::FSwatCommandData() {
    this->Command = ESwatCommand::SC_None;
    this->Team = ETeamType::TT_NONE;
    this->bQueue = false;
}

