#include "KickDoorAction.h"

UKickDoorAction::UKickDoorAction() {
    this->KickDoorActivity = NULL;
    this->TargetDoor = NULL;
    this->bBreachDoorInOneKick = true;
}


void UKickDoorAction::OnBreachFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}

ADoor* UKickDoorAction::GetTargetDoor_Implementation() const {
    return NULL;
}

ADoor* UKickDoorAction::GetCurrentTargetDoor() const {
    return NULL;
}


