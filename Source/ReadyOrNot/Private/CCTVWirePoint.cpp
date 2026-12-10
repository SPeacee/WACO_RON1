#include "CCTVWirePoint.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "InteractableComponent.h"

ACCTVWirePoint::ACCTVWirePoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->MultitoolUseTime = 15.00f;
    this->WireMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("WireMesh"));
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("InteractableComponent"));
    this->WireMesh->SetupAttachment(RootComponent);
    this->InteractableComponent->SetupAttachment(WireMesh);
}


