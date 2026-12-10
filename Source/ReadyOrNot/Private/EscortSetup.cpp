#include "EscortSetup.h"

UEscortSetup::UEscortSetup() {
    this->MaxEscortSpeed = 800.00f;
    this->SpeedModificator = 0.80f;
    this->StandUpMontageTableName = TEXT("tp_escort_standup");
    this->KneelDownMontageTableName = TEXT("tp_escort_kneeldown");
    this->StandUpPlayRate = 1.50f;
    this->KneelDownPlayRate = 1.50f;
    this->ReplicationSmoothingTime = 0.05f;
    this->bMeshShift = true;
    this->MeshShiftRadiusScale = 0.60f;
    this->CancelEscortDuration = 1.00f;
    this->OutOfReachDuration = 5.00f;
    this->bEnableAttachedEscort = false;
    this->AttachWeightInterpolationTime = 1.00f;
    this->AttachAngleInterpolationTime = 1.00f;
    this->GroundSmoothingTime = 0.50f;
}


