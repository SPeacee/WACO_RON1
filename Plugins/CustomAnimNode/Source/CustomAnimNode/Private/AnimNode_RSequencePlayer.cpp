#include "AnimNode_RSequencePlayer.h"

FAnimNode_RSequencePlayer::FAnimNode_RSequencePlayer() {
    this->Sequence = NULL;
    this->PlayRateBasis = 0.00f;
    this->PlayRate = 0.00f;
    this->StartPosition = 0.00f;
    this->bLoopAnimation = false;
    this->bBlendAnimation = false;
    this->BlendTime = 0.00f;
}

