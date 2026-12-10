#include "CommandWheel.h"

UCommandWheel::UCommandWheel() : UUserWidget(FObjectInitializer::Get()) {
    this->CommandWheelIcons = NULL;
    this->CommandLibrary = NULL;
    this->CurrentIndex = -1;
    this->QueueTextContainer = NULL;
    this->QueueText = NULL;
    this->InnerWheel = NULL;
    this->OuterWheel = NULL;
    this->NameLabel = NULL;
    this->DescriptionLabel = NULL;
    this->HeaderOverlay = NULL;
    this->FreeViewInstructionsCanvasPanel = NULL;
    this->QueueText_1 = NULL;
    this->ConfirmContainer = NULL;
    this->ConfirmText = NULL;
    this->NavigateBackImage = NULL;
    this->bCommandEnabled.AddDefaulted(10);
}








FLinearColor UCommandWheel::GetWhiteColor() {
    return FLinearColor{};
}

FLinearColor UCommandWheel::GetRedColor() {
    return FLinearColor{};
}

FCommandWheelIconData UCommandWheel::GetIconData(FSwatCommand Command) {
    return FCommandWheelIconData{};
}

FLinearColor UCommandWheel::GetGoldColor() {
    return FLinearColor{};
}

EWheelCardinalDirection UCommandWheel::GetDirectionFromIndex(int32 Index) {
    return EWheelCardinalDirection::North;
}

FLinearColor UCommandWheel::GetBlueColor() {
    return FLinearColor{};
}







