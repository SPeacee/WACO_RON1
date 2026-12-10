#include "GamepadButtonImage.h"

UGamepadButtonImage::UGamepadButtonImage() : UUserWidget(FObjectInitializer::Get()) {
    this->ImageSet = NULL;
    this->ButtonImage = NULL;
}

void UGamepadButtonImage::SetBrush() {
}

FSlateBrush UGamepadButtonImage::GetBrush(const FString& GamepadName) {
    return FSlateBrush{};
}


