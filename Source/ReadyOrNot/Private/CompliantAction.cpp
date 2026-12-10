#include "CompliantAction.h"

UCompliantAction::UCompliantAction() {
    this->bMoveTowardSwat = false;
    this->SurrenderRadius = 300.00f;
    this->ChanceToFake = 0.00f;
    this->ChanceToDropImmediately = 0.50f;
    this->ChanceToDropWithoutAnimation = 0.50f;
    this->Unarmed_MoveStyleOverride = TEXT("male01_shared_unarmed_strafe_hesitation");
    this->Pistol_MoveStyleOverride = TEXT("male01_suspect_pistol_strafe_hesitation");
    this->Rifle_MoveStyleOverride = TEXT("male01_suspect_rifle_strafe_hesitation");
}


