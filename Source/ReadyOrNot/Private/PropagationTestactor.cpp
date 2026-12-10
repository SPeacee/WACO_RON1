#include "PropagationTestactor.h"
#include "Components/BillboardComponent.h"

APropagationTestactor::APropagationTestactor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBillboardComponent>(TEXT("Door Open Billboard Component (Front)"));
    this->TickInterval = 1.00f;
    this->Event = NULL;
    this->bDebugMode = false;
    this->BillBoard = (UBillboardComponent*)RootComponent;
    this->OcclusionType = EOcclusionType::OT_Angular;
    this->PropagationType = EPropagationType::PT_Portal;
}


