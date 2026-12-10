#include "ArrestXSuspects.h"

AArrestXSuspects::AArrestXSuspects(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ObjectiveName = FText::FromString(TEXT("Arrest {0} Suspects"));
    this->ObjectiveDescription = FText::FromString(TEXT("Arrest {0} Suspects at the scene."));
    this->RequiredArrests = 1;
}


