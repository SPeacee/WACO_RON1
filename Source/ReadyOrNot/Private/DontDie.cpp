#include "DontDie.h"

ADontDie::ADontDie(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ObjectiveName = FText::FromString(TEXT("Survive The Mission"));
    this->ObjectiveDescription = FText::FromString(TEXT("All officers must survive the operation."));
    this->bFailureEndsMission = true;
    this->bHiddenObjective = true;
}


