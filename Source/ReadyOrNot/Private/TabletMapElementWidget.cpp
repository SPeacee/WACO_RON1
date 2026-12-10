#include "TabletMapElementWidget.h"

UTabletMapElementWidget::UTabletMapElementWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->DrawingPlayerState = NULL;
}

bool UTabletMapElementWidget::HasDrawPermission() {
    return false;
}



