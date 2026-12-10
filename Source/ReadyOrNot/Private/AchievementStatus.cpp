#include "AchievementStatus.h"

FAchievementStatus::FAchievementStatus() {
    this->Achievement = EAchievement::THE_WAR;
    this->Unlocked = false;
    this->Progress = 0;
    this->MaxProgress = 0;
}

