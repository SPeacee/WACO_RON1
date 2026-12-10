#include "PremissionStreetView.h"
#include "Components/ArrowComponent.h"
#include "Components/ChildActorComponent.h"
#include "Components/StaticMeshComponent.h"

APremissionStreetView::APremissionStreetView(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UArrowComponent>(TEXT("Direction"));
    this->LeftBuildingMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("LeftBuilding"));
    this->RightBuildingMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RightBuilding"));
    this->LeftTrafficLight = CreateDefaultSubobject<UChildActorComponent>(TEXT("LeftTrafficLight"));
    this->RightTrafficLight = CreateDefaultSubobject<UChildActorComponent>(TEXT("RightTrafficLight"));
    this->Direction = (UArrowComponent*)RootComponent;
    this->InterpConstantSpeed = 100.00f;
    this->TimeUntilReset = 5.00f;
    this->LeftBuildingMesh->SetupAttachment(RootComponent);
    this->RightBuildingMesh->SetupAttachment(RootComponent);
    this->LeftTrafficLight->SetupAttachment(RootComponent);
    this->RightTrafficLight->SetupAttachment(RootComponent);
}


