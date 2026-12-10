#include "DoorwayWithoutDoor.h"
#include "DoorwayComponent.h"

ADoorwayWithoutDoor::ADoorwayWithoutDoor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->RootComponent = CreateDefaultSubobject<UDoorwayComponent>(TEXT("Doorway"));
    this->Doorway = (UDoorwayComponent*)RootComponent;
}

bool ADoorwayWithoutDoor::IsPointInFrontOfDoorway(FVector Point) const {
    return false;
}

UDoorwayComponent* ADoorwayWithoutDoor::GetDoorway() const {
    return Doorway;
}

FVector ADoorwayWithoutDoor::GetDoorSize() const {
    return FVector{};
}


