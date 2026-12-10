#include "AnimDebugLocoInfo.h"

FAnimDebugLocoInfo::FAnimDebugLocoInfo() {
    this->StartEndDelay = 0.00f;
    this->bShouldOverrideFocalPoint = false;
    this->FocalPointTarget = NULL;
    this->bUseLocoPointsForFocalPointOverride = false;
    this->bResetTurnInPlaceOffsetOnStart = false;
    this->bPerformDirSwitchAfterThreshold = false;
    this->DirSwitchDistanceThreshold2D = 0.00f;
}

