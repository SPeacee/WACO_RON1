#include "AchievementSubsystem.h"

UAchievementSubsystem::UAchievementSubsystem() {
    this->LocalAchievements = NULL;
    this->LastInstanceOfToxicDamage = 0.00f;
}

void UAchievementSubsystem::UserAchievementProgressSuccess(int32 SteamErrorOutput) {
}

void UAchievementSubsystem::UserAchievementProgressFailure(int32 SteamErrorOutput) {
}

void UAchievementSubsystem::UsedItem(ABaseItem* Item) {
}

void UAchievementSubsystem::StoreStatsAndAchievementsSuccess(int32 SteamErrorOutput) {
}

void UAchievementSubsystem::StoreStatsAndAchievementsFailure(int32 SteamErrorOutput) {
}

void UAchievementSubsystem::QueryAchievementsAndStatsSuccess(int32 SteamErrorOutput) {
}

void UAchievementSubsystem::QueryAchievementsAndStatsFailure(int32 SteamErrorOutput) {
}

void UAchievementSubsystem::OnVaultPhoneCallEnd() {
}

void UAchievementSubsystem::IndicateUserAchievementProgress(EAchievement Achievement, int32 Progress, int32 MaxProgress) {
}

void UAchievementSubsystem::HelicopterCameraUpdate(UObject* WorldContextObject, UTrackingCameraComponent* CameraComponent, float DeltaTime) {
}

bool UAchievementSubsystem::HasNotUsedAnyOtherItems(TArray<EItemCategory> Categories) {
    return false;
}

TArray<EAchievement> UAchievementSubsystem::GetUnlockedAchievements() const {
    return TArray<EAchievement>();
}

TArray<EAchievement> UAchievementSubsystem::GetLockedAchievements() const {
    return TArray<EAchievement>();
}

ULocalAchievements* UAchievementSubsystem::GetLocalAchievements() const {
    return NULL;
}

TArray<EAchievement> UAchievementSubsystem::GetAllAchievements() {
    return TArray<EAchievement>();
}

TArray<FAchievementStatus> UAchievementSubsystem::GetAchievementStatuses() const {
    return TArray<FAchievementStatus>();
}

void UAchievementSubsystem::EscortMissionCompleted(APlayerState* PlayerState) {
}

void UAchievementSubsystem::EndMission(UObject* WorldContextObject) {
}

void UAchievementSubsystem::DrankBeverage(const FString& Beverage) {
}

void UAchievementSubsystem::CharacterKilled(UObject* WorldContextObject, AReadyOrNotCharacter* KilledCharacter, AReadyOrNotCharacter* KilledBy, bool bWasActiveBeforeDeath) {
}

void UAchievementSubsystem::C2Detonated(UWorld* WorldContextObject, AReadyOrNotCharacter* Breacher, AActor* Target) {
}

void UAchievementSubsystem::BeginMission() {
}


