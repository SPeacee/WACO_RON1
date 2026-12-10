#include "GibComponent.h"

UGibComponent::UGibComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BloodData = NULL;
    this->BodyMesh = NULL;
    this->FaceMesh = NULL;
    this->GibHead = NULL;
    this->GibArms = NULL;
    this->GibLegs = NULL;
    this->BoneHead = NULL;
    this->BoneArms = NULL;
    this->BoneLegs = NULL;
}


