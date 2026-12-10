#include "CTF_FlagSpawnPoint.h"
#include "Components/BillboardComponent.h"

ACTF_FlagSpawnPoint::ACTF_FlagSpawnPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UBillboardComponent>(TEXT("Billboard Component"))) {
    this->BillboardComponent = (UBillboardComponent*)RootComponent;
}


