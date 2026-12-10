#include "RoNPlayerLocomotionData.h"

FRoNPlayerLocomotionData::FRoNPlayerLocomotionData() {
    this->Forward = NULL;
    this->Backward = NULL;
    this->Left = NULL;
    this->Right = NULL;
    this->bUseInbetweenLoopMotions = false;
    this->ForwardLeft = NULL;
    this->ForwardRight = NULL;
    this->BackwardLeft = NULL;
    this->BackwardRight = NULL;
}

