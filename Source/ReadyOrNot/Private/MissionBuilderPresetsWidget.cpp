#include "MissionBuilderPresetsWidget.h"

UMissionBuilderPresetsWidget::UMissionBuilderPresetsWidget() {
}

void UMissionBuilderPresetsWidget::SetPresetName(const int32& PresetIndex, const FString& PresetName) {
}

void UMissionBuilderPresetsWidget::SetPresetFavourite(const int32& PresetIndex, bool bFavourite) {
}

void UMissionBuilderPresetsWidget::SetMissionEntryPoint(const FName& EntryPoint) {
}

void UMissionBuilderPresetsWidget::SelectPreset(const int32& PresetIdx, const int32 OverrideDifficulty, bool bUsingShareCode) {
}



bool UMissionBuilderPresetsWidget::IsShareCodeValid(const FText& ShareCode) {
    return false;
}

bool UMissionBuilderPresetsWidget::IsShareCodeTextValid(const FText& ShareCode) {
    return false;
}

bool UMissionBuilderPresetsWidget::IsShareCodeDLCUnlocked(const FText& ShareCode, FText& CampaignName) {
    return false;
}



TArray<FMissionBuilderPresetData> UMissionBuilderPresetsWidget::GetPresetsForMap(const FString& MapName) {
    return TArray<FMissionBuilderPresetData>();
}

int32 UMissionBuilderPresetsWidget::GetMapSlotCount(const FString& MapName) {
    return 0;
}

FName UMissionBuilderPresetsWidget::GetMapNameFromShareCode(const FText& ShareCode) {
    return NAME_None;
}

int32 UMissionBuilderPresetsWidget::GetDifficultyFromShareCode(const FText& ShareCode) {
    return 0;
}

void UMissionBuilderPresetsWidget::DeletePreset(const int32& PresetIdx) {
}

bool UMissionBuilderPresetsWidget::CreateNewPreset(const FString& SelectedLevel, const FGameplayTag& SelectedDifficulty) {
    return false;
}

void UMissionBuilderPresetsWidget::ConfirmDeletePresets() {
}

void UMissionBuilderPresetsWidget::CancelSelection() {
}


