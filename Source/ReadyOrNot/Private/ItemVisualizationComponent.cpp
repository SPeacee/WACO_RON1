#include "ItemVisualizationComponent.h"
#include "Components/SkinnedMeshComponent.h"
#include "Components/StaticMeshComponent.h"

UItemVisualizationComponent::UItemVisualizationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bSingleSampleShadowFromStationaryLights = true;
    this->VisibilityBasedAnimTickOption = EVisibilityBasedAnimTickOption::OnlyTickPoseWhenRendered;
    this->bRenderStatic = true;
    this->bNoSkeletonUpdate = true;
    this->VisualizationType = EItemVisualizationType::IVT_None;
    this->BasedOfItem = NULL;
    this->MagazineComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Magazine Component"));
    this->ScopeAttachment = NULL;
    this->MuzzleAttachment = NULL;
    this->UnderbarrelAttachment = NULL;
    this->OverbarrelAttachment = NULL;
}


