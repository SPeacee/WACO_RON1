#include "RosterManager.h"

URosterManager::URosterManager() {
    this->Settings = NULL;
    this->CommanderProfile = NULL;
    this->EventData = NULL;
    this->LastArchetype = NULL;
}

TArray<FRosterTraitEntry> URosterManager::GetAvailableTraits() const {
    return TArray<FRosterTraitEntry>();
}


