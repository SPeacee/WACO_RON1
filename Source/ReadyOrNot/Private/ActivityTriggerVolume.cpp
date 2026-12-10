#include "ActivityTriggerVolume.h"

AActivityTriggerVolume::AActivityTriggerVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TransitionDelay = 0.00f;
    this->bStartActive = false;
    this->ActivityDelay = 0.00f;
    this->bTriggerEventsWhileInactive = false;
    this->bDrawDebug = true;
    this->bRequireSingeplayerOrHost = false;
    this->PlayerCharacter = NULL;
}

void AActivityTriggerVolume::ResetAllProgress() {
}

void AActivityTriggerVolume::Reactivate(float ReactivateDelay) {
}

void AActivityTriggerVolume::OnSpawnedAiKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void AActivityTriggerVolume::OnPlayerEndOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}

void AActivityTriggerVolume::OnPlayerBeginOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}

void AActivityTriggerVolume::OnActivityComplete(UActivityData* Activity) {
}

bool AActivityTriggerVolume::IsActive() const {
    return false;
}

TArray<UActivityData*> AActivityTriggerVolume::GetActivities() const {
    return TArray<UActivityData*>();
}

void AActivityTriggerVolume::Deactivate() {
}

bool AActivityTriggerVolume::AllActivitiesComplete() const {
    return false;
}

void AActivityTriggerVolume::Activate() {
}


