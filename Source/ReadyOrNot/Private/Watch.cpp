#include "Watch.h"
#include "Components/StaticMeshComponent.h"

AWatch::AWatch(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("WatchMesh"));
    this->WatchMesh = (UStaticMeshComponent*)RootComponent;
    this->HourHandMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("HourHandMesh"));
    this->MinuteHandMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MinuteHandMesh"));
    this->SecondHandMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SecondHandMesh"));
    this->DateMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("DateMesh"));
    this->DateMesh->SetupAttachment(RootComponent);
    this->HourHandMesh->SetupAttachment(RootComponent);
    this->MinuteHandMesh->SetupAttachment(RootComponent);
    this->SecondHandMesh->SetupAttachment(RootComponent);
}


