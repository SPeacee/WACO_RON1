#include "SniperSpawn.h"
#include "Components/ArrowComponent.h"
#include "Components/SceneComponent.h"
#include "Templates/SubclassOf.h"

ASniperSpawn::ASniperSpawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
    this->bMovementLocked = false;
    this->bStartInADS = false;
    this->bLockADS = false;
    this->SniperClass = NULL;
    this->SpotterClass = NULL;
    this->MarksmanClass = NULL;
    this->SpawnDirection = CreateDefaultSubobject<UArrowComponent>(TEXT("SpawnDirection"));
    this->RootSceneComponent = (USceneComponent*)RootComponent;
    this->bHasSniperSpawned = false;
    this->SpawnedSniper = NULL;
    this->SpawnDirection->SetupAttachment(RootComponent);
}

void ASniperSpawn::SpawnSpotterHere(int32 Designation) {
}

void ASniperSpawn::SpawnSniperHere(int32 Designation) {
}

void ASniperSpawn::SpawnPersonnelOfClass(TSubclassOf<ASniperCharacter> CharacterClass, int32 Designation) {
}

void ASniperSpawn::SpawnMarksmanHere(int32 Designation) {
}


