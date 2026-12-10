#include "CommonButtonImplementation.h"

UCommonButtonImplementation::UCommonButtonImplementation() {
    this->bOverrideTextStyle = false;
    this->LabelJustification = ETextJustify::Left;
    this->LabelTransformPolicy = ETextTransformPolicy::None;
    this->bOverrideButtonStyle = false;
    this->KeyboardButtonStyle = NULL;
    this->GamepadButtonStyle = NULL;
}



