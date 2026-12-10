#include "AnimNode_FitLimb.h"

FAnimNode_FitLimb::FAnimNode_FitLimb() {
    this->bUseTargetRotation = false;
    this->bMiddleBoneMoveDirection = false;
    this->MinMiddleBoneDisplacementThreshold = 0.00f;
    this->MaxMiddleBoneDisplacementThreshold = 0.00f;
    this->bControlBoneStretching = false;
    this->MaxBoneStretchingPct = 0.00f;
    this->bKeepEndBoneRotation = false;
    this->NumberOfIterations = 0;
    this->bLimitTargetLocation = false;
    this->bLimitPlane = false;
    this->bReturnToDefaultPose = false;
    this->ReturnToDefaultPoseTime = 0.00f;
    this->MinDistanceThreshold = 0.00f;
    this->MaxDistanceThreshold = 0.00f;
    this->DefaultPoseClampWeight = 0.00f;
    this->bLimitDistanceToRoot = false;
    this->MinDistanceToRoot = 0.00f;
}

