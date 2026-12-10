#include "AnimatedIconWidget_Imprint.h"

UAnimatedIconWidget_Imprint::UAnimatedIconWidget_Imprint() : UUserWidget(FObjectInitializer::Get()) {
    this->Icon_Image = NULL;
    this->ImprintAnimation = NULL;
}

void UAnimatedIconWidget_Imprint::SetIconImage(UTexture2D* NewIconImage) {
}

void UAnimatedIconWidget_Imprint::Init(FVector InWorldLocation, UTexture2D* InIconImage) {
}


