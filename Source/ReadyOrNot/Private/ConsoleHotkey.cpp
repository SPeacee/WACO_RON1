#include "ConsoleHotkey.h"

UConsoleHotkey::UConsoleHotkey() : UUserWidget(FObjectInitializer::Get()) {
    this->Counter = NULL;
    this->bPlayAcquireAnimation = false;
    this->EmptyAlpha = 0.50f;
    this->Icon_Image = NULL;
    this->ShoulderButtonImage = NULL;
    this->ShoulderButtonImage_Highlight = NULL;
    this->Anim_AcquireItem = NULL;
}



