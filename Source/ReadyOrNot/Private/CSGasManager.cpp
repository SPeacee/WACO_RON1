#include "CSGasManager.h"

UCSGasManager::UCSGasManager() {
    this->GasGenerationQuery = NULL;
    this->MaxGasPointsPerSource = 20;
    this->NavVolumesContainer = NULL;
}

void UCSGasManager::RemoveGasSource(AActor* Source) {
}


void UCSGasManager::GetGasSources(TArray<AActor*>& OutGasSources) {
}

int32 UCSGasManager::GetGasSourceCount() {
    return 0;
}

void UCSGasManager::GetGasSafePoints(TArray<FVector>& OutGasSafePoints) {
}

UCSGasManager* UCSGasManager::Get(UWorld* World) {
    return NULL;
}

void UCSGasManager::AddPepperballLocation(APepperProjectile* Projectile, FVector Location, FVector Normal) {
}

void UCSGasManager::AddGasSource(AActor* Source) {
}


