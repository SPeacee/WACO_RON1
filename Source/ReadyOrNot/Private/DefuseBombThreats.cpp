#include "DefuseBombThreats.h"

ADefuseBombThreats::ADefuseBombThreats(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ObjectiveName = FText::FromString(TEXT("Defuse The Bomb Threats"));
    this->ObjectiveDescription = FText::FromString(TEXT("Deactivate any bombs at the scene."));
}

void ADefuseBombThreats::OnBombDefused(ABombActor* DefusedBomb) {
}


