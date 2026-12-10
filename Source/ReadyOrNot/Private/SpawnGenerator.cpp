#include "SpawnGenerator.h"
#include "Components/SceneComponent.h"

ASpawnGenerator::ASpawnGenerator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->SpawnTeam = ETeamType::TT_NONE;
    this->Rows = 5;
    this->Columns = 5;
    this->RowSpacing = 100.00f;
    this->ColumnSpacing = 100.00f;
    this->bShowNodes = false;
}

void ASpawnGenerator::UpdatePlayerStartTags() {
}

void ASpawnGenerator::SelectAll() {
}

void ASpawnGenerator::RefreshSpawns() {
}

ETeamType ASpawnGenerator::GetSpawnTeam() const {
    return ETeamType::TT_NONE;
}

TArray<FVector> ASpawnGenerator::GetNodes() const {
    return TArray<FVector>();
}

TArray<APlayerStart*> ASpawnGenerator::GetAllPlayerStarts() const {
    return TArray<APlayerStart*>();
}


