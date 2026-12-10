#include "VisibilityBlockingVolume.h"
#include "Components/BrushComponent.h"

AVisibilityBlockingVolume::AVisibilityBlockingVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
	GetBrushComponent()->SetCollisionProfileName(FName(TEXT("BlockVisibilityOnly")));
	bColored = true;
	BrushColor.R = 55;
	BrushColor.G = 163;
	BrushColor.B = 255;
	BrushColor.A = 255;
}


