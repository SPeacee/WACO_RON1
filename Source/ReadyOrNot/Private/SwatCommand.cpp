#include "SwatCommand.h"

FSwatCommand::FSwatCommand() {
    this->CommandType = ESwatCommand::SC_None;
    this->bGrabContextualDataOnExecute = false;
    this->bEnabled = false;
    this->bUseSecondaryContextData = false;
    this->bHoldPageUntilExecute = false;
    this->bCommandTextAsIssuedText = false;
    this->Index = 0;
}

