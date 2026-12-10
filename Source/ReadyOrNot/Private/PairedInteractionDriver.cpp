#include "PairedInteractionDriver.h"

APairedInteractionDriver::APairedInteractionDriver(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InteractionData = NULL;
    this->Driver = NULL;
    this->Slave = NULL;
    this->OptionalItem = NULL;
}

void APairedInteractionDriver::OnSlaveInteractionFinished() {
}

void APairedInteractionDriver::OnInteractionFinished() {
}

void APairedInteractionDriver::OnEquippedItemHolstered(ABaseItem* Item) {
}

void APairedInteractionDriver::OnDriverInteractionFinished() {
}


