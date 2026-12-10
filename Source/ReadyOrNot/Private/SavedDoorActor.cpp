#include "SavedDoorActor.h"

FSavedDoorActor::FSavedDoorActor() {
    this->FrontRoomPosition = EDoorRoomPosition::Center;
    this->BackRoomPosition = EDoorRoomPosition::Center;
    this->bHasFrame = false;
    this->bCanIssueOrdersOnFrontSide = false;
    this->bCanIssueOrdersOnBackSide = false;
}

