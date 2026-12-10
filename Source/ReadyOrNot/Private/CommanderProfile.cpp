#include "CommanderProfile.h"

UCommanderProfile::UCommanderProfile() {
    this->CommanderVersion = 1;
    this->Campaign = NULL;
    this->LostOfficers = 0;
    this->bIronmanMode = false;
    this->bIsModded = false;
    this->GameChecksum = 0;
    this->bReturningFromMission = false;
    this->bHasUpgradedForDLC3 = false;
}

UCommanderProfile* UCommanderProfile::LoadProfile(int32 Slot) {
    return NULL;
}

bool UCommanderProfile::IsChecksumMismatched() const {
    return false;
}

FText UCommanderProfile::GetNextLevelName(FText CompletedText) const {
    return FText::GetEmpty();
}

TSoftObjectPtr<UTexture2D> UCommanderProfile::GetNextLevelImage() const {
    return NULL;
}

FString UCommanderProfile::GetNextLevel() const {
    return TEXT("");
}

FText UCommanderProfile::GetMostRecentLevelName(FText NothingCompletedText) const {
    return FText::GetEmpty();
}

TSoftObjectPtr<UTexture2D> UCommanderProfile::GetMostRecentLevelImage() const {
    return NULL;
}

UCommanderProfile* UCommanderProfile::GetDebugProfile() {
    return NULL;
}

float UCommanderProfile::GetCompletionPercentage() const {
    return 0.0f;
}

void UCommanderProfile::DeleteProfile() {
}


