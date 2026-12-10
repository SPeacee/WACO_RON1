#include "StatSubsystem.h"

UStatSubsystem::UStatSubsystem() {
    this->StatsDataTableWrapper = NULL;
}

void UStatSubsystem::UpdateStatString(const FString& StatID, const FString& Value) {
}

void UStatSubsystem::UpdateStat(const FString& StatID, int64 Value) {
}

void UStatSubsystem::PullStatsFromBackend() {
}

void UStatSubsystem::PopulateDebugStatsFromTable() {
}

void UStatSubsystem::LogTransactions() {
}

void UStatSubsystem::LogStat(const FString& StatID) {
}

void UStatSubsystem::LogGlobalStat(const FString& StatID) {
}

void UStatSubsystem::LoadFriendData(const FFriend& Friend) {
}

bool UStatSubsystem::IsValidStatID(const FString& StatID) const {
    return false;
}

bool UStatSubsystem::IsStatNumeric(const FString& StatID) const {
    return false;
}

bool UStatSubsystem::IsInitialized() const {
    return false;
}

bool UStatSubsystem::IsFriendDataLoading(const FFriend& Friend) {
    return false;
}

bool UStatSubsystem::HasFriendData(const FFriend& Friend) {
    return false;
}

int64 UStatSubsystem::GetStatValue(const FString& StatID) {
    return 0;
}

ERONStatType UStatSubsystem::GetStatType(const FString& StatID) const {
    return ERONStatType::Value;
}

FString UStatSubsystem::GetStatString(const FString& StatID) {
    return TEXT("");
}

int64 UStatSubsystem::GetGlobalStatValue(const FString& StatID) {
    return 0;
}

FString UStatSubsystem::GetGlobalStatString(const FString& StatID) {
    return TEXT("");
}

int64 UStatSubsystem::GetFriendStatValue(const FString& StatID, const FFriend& Friend) {
    return 0;
}

FString UStatSubsystem::GetFriendStatString(const FString& StatID, const FFriend& Friend) {
    return TEXT("");
}

void UStatSubsystem::FlushStats() {
}

void UStatSubsystem::ClearStat(const FString& StatID) {
}

void UStatSubsystem::ClearAllStats() {
}

bool UStatSubsystem::AreGlobalsLoaded() const {
    return false;
}


