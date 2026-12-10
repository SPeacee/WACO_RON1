#include "AspectRatioConstraintBox.h"
#include "Components/SlateWrapperTypes.h"

UAspectRatioConstraintBox::UAspectRatioConstraintBox() {
    this->bIsVariable = false;
    this->Visibility = ESlateVisibility::SelfHitTestInvisible;
    this->bUseFixedConstraint = false;
    this->FixedAspectRatio = 1.78f;
}

void UAspectRatioConstraintBox::SetFixedAspectRatio(float NewAspectRatio) {
}

void UAspectRatioConstraintBox::OnSettingsUpdated() {
}

void UAspectRatioConstraintBox::EnableConstraint() {
}

void UAspectRatioConstraintBox::DisableConstraint() {
}


