#include "GasNavLinkGenerator.h"
#include "Components/BillboardComponent.h"

AGasNavLinkGenerator::AGasNavLinkGenerator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BillboardComponent = CreateDefaultSubobject<UBillboardComponent>(TEXT("BillBoard"));
}

void AGasNavLinkGenerator::GenerateNavLinks() {
}


