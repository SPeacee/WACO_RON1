#include "ExperienceManager.h"
#include "Net/UnrealNetwork.h"

UExperienceManager::UExperienceManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentExperience = NULL;
}

void UExperienceManager::OnRep_CurrentExperience() {
}

void UExperienceManager::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UExperienceManager, CurrentExperience);
}


