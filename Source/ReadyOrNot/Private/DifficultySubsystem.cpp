#include "DifficultySubsystem.h"

UDifficultySubsystem::UDifficultySubsystem() {
}

void UDifficultySubsystem::UpdateDifficultyInRelevantSaveFiles() {
}

bool UDifficultySubsystem::SetDifficulty(FGameplayTag InDifficulty, bool bUpdateRelevantSaveFiles, bool bForce) {
    return false;
}

void UDifficultySubsystem::SetDifficultiesToSearchFor(TArray<FGameplayTag> SearchDifficulties) {
}

TArray<FGameplayTag> UDifficultySubsystem::GetOrderedDifficulties(bool bIncludeHidden) {
    return TArray<FGameplayTag>();
}

TArray<FGameplayTag> UDifficultySubsystem::GetDifficultiesToSearchFor() {
    return TArray<FGameplayTag>();
}

FGameplayTag UDifficultySubsystem::GetCurrentDifficulty() {
    return FGameplayTag{};
}

void UDifficultySubsystem::DumpToFile() {
}


