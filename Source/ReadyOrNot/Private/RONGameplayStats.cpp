#include "RONGameplayStats.h"

URONGameplayStats::URONGameplayStats() {
    this->StatSubsystem = NULL;
}

void URONGameplayStats::OnMissionEnd(const bool bMissionSuccess, FMissionCoreStats MissionStats) {
}

void URONGameplayStats::IncrementShotsFired(int32 Count) {
}

void URONGameplayStats::IncrementDamageTaken(float Damage) {
}


