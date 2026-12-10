#include "CommandInterface.h"

UCommandInterface::UCommandInterface() : UUserWidget(FObjectInitializer::Get()) {
    this->SelectionLeft = NULL;
    this->SelectionRight = NULL;
    this->SelectionUp = NULL;
    this->SelectionDown = NULL;
    this->MoveIn = NULL;
    this->FallIn = NULL;
    this->Cover = NULL;
    this->Deploy = NULL;
}

void UCommandInterface::SetRedColor() {
}

void UCommandInterface::SetGoldColor() {
}

void UCommandInterface::SetBlueColor() {
}

void UCommandInterface::EnableSelectionWidgets(FVector2D Selection) {
}

void UCommandInterface::DisableSelectionWidgets() {
}


