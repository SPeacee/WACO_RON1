#include "ReadyOrNotProfile.h"
#include "Templates/SubclassOf.h"

UReadyOrNotProfile::UReadyOrNotProfile() {
    this->ProfileVersion = 0;
    this->SaveSlotName = TEXT("UnspecifiedProfile");
    this->UserIndex = 0;
    this->bHasUpgradedForDLC3 = false;
}

void UReadyOrNotProfile::SaveProfile() {
}

void UReadyOrNotProfile::SaveLevelStats(FBasicLevelStats InStats, bool& NewBestRating, bool& NewBestTime) {
}

void UReadyOrNotProfile::ResetProfile() {
}

void UReadyOrNotProfile::LoadLevelStats(FBasicLevelStats& OutStats, FGameplayTag& OutDifficultyTag, ECOOPMode Mode, const FString& MapName) {
}

UReadyOrNotProfile* UReadyOrNotProfile::CreateDefaultSavegame(TSubclassOf<UReadyOrNotProfile> ProfileClass, const FString& LoadSlotName) {
    return NULL;
}


