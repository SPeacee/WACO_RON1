#include "PlayerStart_VIP_Spawn.h"
#include "Components/BoxComponent.h"

APlayerStart_VIP_Spawn::APlayerStart_VIP_Spawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PlayerStartTag = TEXT("VIP_SPAWN");
    this->bHasVisited = false;
    this->VIPSpawnDescriptor = FText::FromString(TEXT("VIP Spawn"));
    this->SuffixNumber = 1;
    this->SpawnBox = CreateDefaultSubobject<UBoxComponent>(TEXT("Spawn Box"));
    this->TextRender = NULL;
    this->SpawnDirection = NULL;
    this->SpawnBox->SetupAttachment(RootComponent);
}

FText APlayerStart_VIP_Spawn::GetVIPSpawnDescriptor() const {
    return FText::GetEmpty();
}

FRotator APlayerStart_VIP_Spawn::GetSpawnDirection() {
    return FRotator{};
}

FVector APlayerStart_VIP_Spawn::GetRandomSpawnPoint() {
    return FVector{};
}


