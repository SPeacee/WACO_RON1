#include "GetAchievementData.h"

UGetAchievementData::UGetAchievementData() {
}

int32 UGetAchievementData::GetNumAchievements() {
    return 0;
}

float UGetAchievementData::GetGlobalAchievementAchievedPercent(const FString& AchievementAPIName) {
    return 0.0f;
}

void UGetAchievementData::GetAchievementUnlockStatusAndUnlockTime(const FString& AchievementAPIName, bool& AchievementUnlocked, FDateTime& UnlockTime) {
}

UTexture2D* UGetAchievementData::GetAchievementIcon(const FString& AchievementAPIName) {
    return NULL;
}

FString UGetAchievementData::GetAchievementDisplayAttribute(const FString& AchievementAPIName, EAchievementDisplayAttributeUE4 Attribute) {
    return TEXT("");
}

FString UGetAchievementData::GetAchievementAPIName(int32 AchievementIndex) {
    return TEXT("");
}


