#include "RoomVolume.h"
#include "Components/BrushComponent.h"

ARoomVolume::ARoomVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bGenerateOverlapEventsDuringLevelStreaming = true;
    this->RoomGroupID = -1;
    this->ReflectionProbe = NULL;
	bColored = true;
	BrushColor.R = 40;
	BrushColor.G = 40;
	BrushColor.B = 255;
	BrushColor.A = 255;
}


