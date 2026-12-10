#include "Tablet.h"

ATablet::ATablet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bShouldTickAnimBPWhenNotEquipped = true;
    this->WidgetComponent = NULL;
    this->bIsTabletAwake = false;
    this->FocusedMinimumHorizontalFov = 44.00f;
    this->FocusedTargetVerticalFov = 21.00f;
    this->TabletFocusInterpSpeed = 7.50f;
}






void ATablet::OnMissionSelected() {
}



