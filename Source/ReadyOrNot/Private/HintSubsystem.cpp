#include "HintSubsystem.h"

UHintSubsystem::UHintSubsystem() {
    this->RecentHistoryLimit = 5;
    this->HintsTable = NULL;
}

int32 UHintSubsystem::GetTotalHints(const bool bUsingGamepad) const {
    return 0;
}

bool UHintSubsystem::GetRandomHint(const bool bUsingGamepad, const FGameplayTag& ScreenType, const FGameplayTagContainer& HintTypes, const FGameplayTagContainer& Categories, FHintRow& OutHint, int32& OutIndex) {
    return false;
}

bool UHintSubsystem::GetHintAtIndex(const bool bUsingGamepad, int32 Index, FHintRow& OutHint) {
    return false;
}

FText UHintSubsystem::GetDescription(const FHintRow& Hint, bool bUsingGamepad, const FString& KeyStyle) {
    return FText::GetEmpty();
}


