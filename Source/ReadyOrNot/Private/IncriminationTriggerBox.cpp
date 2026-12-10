#include "IncriminationTriggerBox.h"

AIncriminationTriggerBox::AIncriminationTriggerBox(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OnlyAcceptTeams.AddDefaulted(2);
}


