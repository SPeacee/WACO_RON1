#include "StationSubLevelController.h"
#include "Components/SceneComponent.h"

AStationSubLevelController::AStationSubLevelController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->bIsMultiplayerOnly = false;
}

TArray<FString> AStationSubLevelController::GetStreamingLevelOptions() const {
    return TArray<FString>();
}

TArray<FString> AStationSubLevelController::GetCampaignLevelOptions() const {
    return TArray<FString>();
}


