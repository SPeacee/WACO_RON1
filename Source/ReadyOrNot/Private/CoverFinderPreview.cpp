#include "CoverFinderPreview.h"
#include "Components/SceneComponent.h"

ACoverFinderPreview::ACoverFinderPreview(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsEditorOnlyActor = true;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->SearchExtent = 1250.00f;
    this->SearchDangerZone = 700.00f;
    this->SearchMode = ECoverSearchMode::NonWallOnly;
    this->CoverStance = ECoverStance::Both;
    this->NumCoverPointsFound = 0;
    this->CoverSearchTimeMs = 0.00f;
    this->bDrawLabels = true;
    this->bDrawScore = true;
    this->bDrawPass = true;
    this->bDrawFail = true;
    this->bDrawFailReason = true;
    this->SceneComponent = (USceneComponent*)RootComponent;
}


