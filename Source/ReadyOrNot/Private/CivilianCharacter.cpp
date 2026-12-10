#include "CivilianCharacter.h"
#include "CivilianController.h"

ACivilianCharacter::ACivilianCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AIControllerClass = ACivilianController::StaticClass();
    this->HeadBones.AddDefaulted(4);
    this->UpperBody.AddDefaulted(2);
    this->LowerBody.AddDefaulted(4);
    this->R_Leg.AddDefaulted(5);
    this->L_Leg.AddDefaulted(5);
    this->L_Foot.AddDefaulted(2);
    this->R_Foot.AddDefaulted(2);
    this->L_Arm.AddDefaulted(8);
    this->R_Arm.AddDefaulted(8);
    this->L_Hand.AddDefaulted(24);
    this->R_Hand.AddDefaulted(24);
}


