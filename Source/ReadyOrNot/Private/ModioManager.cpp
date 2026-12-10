#include "ModioManager.h"

UModioManager::UModioManager() {
}

bool UModioManager::IsRestartRequired() const {
    return false;
}

bool UModioManager::IsModUpdating() {
    return false;
}

bool UModioManager::IsModdingEnabled() {
    return false;
}

UModioManager* UModioManager::GetInstance() {
    return NULL;
}

void UModioManager::ClearUserData() {
}


