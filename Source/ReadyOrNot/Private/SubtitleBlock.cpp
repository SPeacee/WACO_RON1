#include "SubtitleBlock.h"

USubtitleBlock::USubtitleBlock() : UUserWidget(FObjectInitializer::Get()) {
    this->CurrentTime = 0.00f;
    this->TotalTime = 0.00f;
    this->VerticalBoxSlot = NULL;
}




