#include "PolicePresenceTestActor.h"
#include "Components/BillboardComponent.h"
#include "Components/SceneComponent.h"

APolicePresenceTestActor::APolicePresenceTestActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    this->Scene = (USceneComponent*)RootComponent;
    this->Police = CreateDefaultSubobject<UBillboardComponent>(TEXT("Police"));
    this->suspect = CreateDefaultSubobject<UBillboardComponent>(TEXT("suspect"));
}


