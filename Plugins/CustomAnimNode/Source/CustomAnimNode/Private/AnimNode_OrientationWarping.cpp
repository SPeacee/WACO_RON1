#include "AnimNode_OrientationWarping.h"

FAnimNode_OrientationWarping::FAnimNode_OrientationWarping() {
    this->LocomotionAngle = 0.00f;
    this->bAutomaticallyCalculateAngleBasedOnCurve = false;
    this->AutoDirectionInterpTime = 0.00f;
    this->RootYawOffset = 0.00f;
    this->CachedDeltaTime = 0.00f;
}

