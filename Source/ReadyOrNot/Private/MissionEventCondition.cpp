#include "MissionEventCondition.h"

UMissionEventCondition::UMissionEventCondition() {
    this->Owner = NULL;
    this->World = NULL;
    this->bIsInstance = false;
    this->bIsNot = false;
    this->bIsTriggered = false;
}


