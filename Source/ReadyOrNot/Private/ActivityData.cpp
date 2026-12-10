#include "ActivityData.h"

UActivityData::UActivityData() {
    this->Activity = EActivity::A_GoToLocation;
    this->ForceEnableAllSwatCommands = false;
    this->ActionsRequired = 1;
    this->TimeRequired = 0.25f;
    this->PlayerCharacter = NULL;
}

void UActivityData::OnWeaponTacticalReload(APlayerCharacter* DelegatePlayerCharacter) {
}

void UActivityData::OnWeaponSwitchAmmoType(APlayerCharacter* DelegatePlayerCharacter) {
}

void UActivityData::OnWeaponReload(APlayerCharacter* DelegatePlayerCharacter) {
}

void UActivityData::OnWeaponFireModeChanged(APlayerCharacter* DelegatePlayerCharacter, EFireMode newFireMode, EFireMode LastFireMode) {
}

void UActivityData::OnWeaponFire(AReadyOrNotCharacter* Character, ABaseMagazineWeapon* Weapon, FVector fireDirection) {
}

void UActivityData::OnTeamViewSet(AReadyOrNotCharacter* NewViewCharacter) {
}

void UActivityData::OnTargetHit(ATrainingTarget* Target) {
}

void UActivityData::OnTabletOpened() {
}

void UActivityData::OnSwatElementChangedGamepad(ETeamType TeamType) {
}

void UActivityData::OnSwatElementChanged(ETeamType TeamType) {
}

void UActivityData::OnSwatCommandQueuedGamepad(const FQueuedSwatCommand QueuedSwatCommand, const ETeamType TeamType) {
}

void UActivityData::OnSwatCommandQueued(const FQueuedSwatCommand QueuedSwatCommand, const ETeamType TeamType) {
}

void UActivityData::OnSwatCommandIssuedGamepad(const ESwatCommand SwatCommand, const ETeamType TeamType, AActor* ContextActor) {
}

void UActivityData::OnSwatCommandIssued(const ESwatCommand SwatCommand, const ETeamType TeamType, AActor* ContextActor) {
}

void UActivityData::OnNightVisionGogglesToggled(AReadyOrNotCharacter* Character, bool bOn) {
}

void UActivityData::OnItemUseStart(ABaseItem* Item) {
}

void UActivityData::OnItemUseCompleted(ABaseItem* Item) {
}

void UActivityData::OnItemHolstered(ABaseItem* Item) {
}

void UActivityData::OnItemEquipped(ABaseItem* Item) {
}

void UActivityData::OnInteract(UInteractableComponent* InteractableComponent) {
}

void UActivityData::OnExfiltrateMission() {
}

void UActivityData::OnEvidenceCollected(AActor* Evidence) {
}

void UActivityData::OnDoorKicked(ADoor* Door, AReadyOrNotCharacter* InstigatorCharacter, bool bSuccess) {
}

void UActivityData::OnChemlightThrown(APlayerCharacter* DelegatePlayerCharacter) {
}

void UActivityData::OnCharacterMovementUpdated(float DeltaSeconds, FVector OldLocation, FVector OldVelocity) {
}

void UActivityData::OnCharacterKilled(AReadyOrNotCharacter* Character, AReadyOrNotCharacter* KilledBy) {
}

void UActivityData::OnCharacterArrested(AReadyOrNotCharacter* Character, AReadyOrNotCharacter* ArrestedBy) {
}

void UActivityData::OnCantedSightToggled(bool bUsingCantedSight) {
}

void UActivityData::OnAttachmentLightToggled() {
}

bool UActivityData::IsComplete() const {
    return false;
}

void UActivityData::CompleteActivity() {
}


