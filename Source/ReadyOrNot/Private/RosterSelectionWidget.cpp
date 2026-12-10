#include "RosterSelectionWidget.h"

URosterSelectionWidget::URosterSelectionWidget() {
    this->CommanderProfile = NULL;
    this->RosterManager = NULL;
}

void URosterSelectionWidget::SetSquadCharacter(URosterCharacter* Character, ERosterSquadPosition Position) {
}

void URosterSelectionWidget::SendCharacterToTherapist(URosterCharacter* Character) {
}


void URosterSelectionWidget::RefreshRoster() {
}

void URosterSelectionWidget::RecruitCharacter(URosterCharacter* Character) {
}



TArray<int32> URosterSelectionWidget::GetUnlockableSlotMissionsRemaining() const {
    return TArray<int32>();
}

TMap<ERosterSquadPosition, URosterCharacter*> URosterSelectionWidget::GetSquadCharacters() {
    return TMap<ERosterSquadPosition, URosterCharacter*>();
}

TArray<URosterCharacter*> URosterSelectionWidget::GetRecruitableCharacters() {
    return TArray<URosterCharacter*>();
}

int32 URosterSelectionWidget::GetNumCharactersInTherapy() {
    return 0;
}

int32 URosterSelectionWidget::GetMaximumRosterSize() const {
    return 0;
}

int32 URosterSelectionWidget::GetMaxCharactersInTherapy() {
    return 0;
}

int32 URosterSelectionWidget::GetCurrentRosterSize() const {
    return 0;
}

FRosterLoadout URosterSelectionWidget::GetCharacterLoadout(URosterCharacter* Character) {
    return FRosterLoadout{};
}

TArray<URosterCharacter*> URosterSelectionWidget::GetAllCharacters() {
    return TArray<URosterCharacter*>();
}

TArray<FRosterActiveTraitInfo> URosterSelectionWidget::GetActiveTraits() const {
    return TArray<FRosterActiveTraitInfo>();
}

void URosterSelectionWidget::FireCharacter(URosterCharacter* Character) {
}

bool URosterSelectionWidget::CanUseTherapist(URosterCharacter* Character) {
    return false;
}

bool URosterSelectionWidget::CanFireCharacter(URosterCharacter* Character) {
    return false;
}


