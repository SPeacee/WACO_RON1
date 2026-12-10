#include "DLCButtonWidget.h"

UDLCButtonWidget::UDLCButtonWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->Dlc = EGameVersionRestriction::GVR_NoRestriction;
}

FString UDLCButtonWidget::GetUrl() const {
    return TEXT("");
}


