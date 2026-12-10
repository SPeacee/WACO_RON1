#include "LevelCompleteRequirement.h"

ULevelCompleteRequirement::ULevelCompleteRequirement() {
    this->RequiredGrade = ELevelGrade::S;
}

TArray<FName> ULevelCompleteRequirement::GetLevelOptions() const {
    return TArray<FName>();
}


