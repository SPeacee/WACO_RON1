#include "CCTVViewWidget.h"

UCCTVViewWidget::UCCTVViewWidget() {
    this->CameraViewWidget = NULL;
    this->DefaultFloorToDisplay = 0;
    this->CCTVSystem = NULL;
    this->DisplayedCamera = NULL;
    this->DynamicMat = NULL;
}




bool UCCTVViewWidget::IsCCTVWired() const {
    return false;
}

bool UCCTVViewWidget::IsCCTVAvailable() const {
    return false;
}

void UCCTVViewWidget::ChangeFloor(bool bUp) {
}

void UCCTVViewWidget::ChangeCamera(bool bForward) {
}


