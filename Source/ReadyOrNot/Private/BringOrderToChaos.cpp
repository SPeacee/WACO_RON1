#include "BringOrderToChaos.h"

ABringOrderToChaos::ABringOrderToChaos(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ObjectiveName = FText::FromString(TEXT("Bring Order to Chaos"));
    this->ObjectiveDescription = FText::FromString(TEXT("Arrest or neutralize any contact at the scene."));
}


