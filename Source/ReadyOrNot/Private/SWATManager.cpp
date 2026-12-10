#include "SWATManager.h"
#include "Templates/SubclassOf.h"

USWATManager::USWATManager() {
    this->ClosestFallInSwat = NULL;
    this->SquadLeader = NULL;
    this->CurrentDefaultCommand = ESwatCommand::SC_FallIn;
    this->ActiveCommandTeam = ETeamType::TT_SQUAD;
}

void USWATManager::RemoveHoldCommand(ETeamType TeamType) {
}

void USWATManager::PlaySwatCommandVoiceLine(const FString& VoiceLine, const FString& OverrideSpearkerName, bool bTeamPrefix) {
}

void USWATManager::OnTrailerSearchComplete(UBaseActivity* Activity, ACyberneticController* Controller) {
}

void USWATManager::OnSwatFinishedRoomSearch(USearchAndSecureActivity* SearchAndSecureActivity, ADoor* BreachedDoor) {
}

void USWATManager::OnSwatFinishedClearing(UTeamBreachAndClearActivity* BreachAndClearActivity, bool bAuto) {
}

void USWATManager::OnLeaderToggledNightvision(AReadyOrNotCharacter* Character, bool bOn) {
}

void USWATManager::OnActivityStarted(UBaseActivity* Activity, ACyberneticController* OwningController) {
}

bool USWATManager::IsSWATTeamHoldingPosition(ETeamType Team) const {
    return false;
}

bool USWATManager::IsSWATTeamDead(ETeamType Team) const {
    return false;
}

bool USWATManager::IsCharacterKnownEnemy(AReadyOrNotCharacter* InCharacter) const {
    return false;
}

void USWATManager::GiveWedgeDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal) {
}

void USWATManager::GiveStackUpCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal, bool bCheckDoor, EStackUpStyle StackUpStyle) {
}

void USWATManager::GiveSearchAndSecureCommand_Individual(AActor* Target, FVector CommandLocation, bool bOnlyCurrentRoom) {
}

void USWATManager::GiveSearchAndSecureCommand(ETeamType TeamType, FVector CommandLocation, bool bOnlyCurrentRoom) {
}

void USWATManager::GiveScanDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, EDoorScanMethod ScanMethod) {
}

void USWATManager::GiveRestrainCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation) {
}

void USWATManager::GiveReportTargetCommand(AActor* Target, ETeamType TeamType) {
}

void USWATManager::GiveRemoveWedgeCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal) {
}

void USWATManager::GivePickLockCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation) {
}

void USWATManager::GiveOpenDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation) {
}

void USWATManager::GiveMoveCommand(ETeamType TeamType, FVector CommandLocation) {
}

void USWATManager::GiveHoldCommand(ETeamType TeamType) {
}

void USWATManager::GiveFallInCommand(ETeamType TeamType, EFallInPattern FallInPattern) {
}

void USWATManager::GiveDropChemlightAtLocation(ETeamType TeamType, FVector CommandLocation) {
}

void USWATManager::GiveDisarmTrapOnDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation) {
}

void USWATManager::GiveDisarmStandaloneTrapCommand(AActor* Target, ETeamType TeamType) {
}

void USWATManager::GiveDeployShield(ETeamType TeamType) {
}

void USWATManager::GiveDeployNonLethalItemAtTargetCommand(AReadyOrNotCharacter* Target, ETeamType TeamType, EItemCategory Item) {
}

void USWATManager::GiveDeployGrenadeAtLocation(ETeamType TeamType, FVector CommandLocation, TSubclassOf<ABaseGrenade> Grenade) {
}

void USWATManager::GiveCoverAreaCommand(ETeamType TeamType, FVector CommandLocation) {
}

void USWATManager::GiveCollectEvidenceCommand(AActor* Target, ETeamType TeamType) {
}

void USWATManager::GiveCloseDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation) {
}

void USWATManager::GiveCheckForTrapsCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal) {
}

void USWATManager::GiveCheckForContactsCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal) {
}

void USWATManager::GiveBreachAndClearCommand(ADoor* Door, EDoorBreachType DoorBreachType, ETeamType TeamType, FVector CommandLocation, TSubclassOf<ABaseItem> DoorBreachItemClass, TSubclassOf<ABaseItem> DoorUseItemClass, bool bWithLeader, bool bWithLeaderItem, bool bAutoClear, bool bLastAutoClear, EStackUpStyle CustomStackUpStyle, bool bIsSWATCommand) {
}

TArray<ASWATCharacter*> USWATManager::GetSwatTeam() const {
    return TArray<ASWATCharacter*>();
}

TArray<ASWATCharacter*> USWATManager::GetSWATSortedByDistanceToLocationV2(FVector Location, TArray<ASWATCharacter*> ExcludedSwat, ETeamType FilterTeam, bool bAscendingOrder) {
    return TArray<ASWATCharacter*>();
}

TArray<ASWATCharacter*> USWATManager::GetSWATSortedByDistanceToLocation(FVector Location, ETeamType FilterTeam, ADoor* StackUpDoor, bool bAscendingOrder) {
    return TArray<ASWATCharacter*>();
}

uint8 USWATManager::GetSWATCount() const {
    return 0;
}

ASWATCharacter* USWATManager::GetSwatCharacterAtSquadPosition(ESquadPosition InSquadPosition) const {
    return NULL;
}

AReadyOrNotCharacter* USWATManager::GetSquadLeader() const {
    return NULL;
}

ESwatCommand USWATManager::GetQueuedSwatCommandForSquadPosition(ESquadPosition SquadPosition) const {
    return ESwatCommand::SC_None;
}

FVector USWATManager::GetAverageSwatLocation() const {
    return FVector{};
}

bool USWATManager::CanGiveActivityToSWAT(ASWATCharacter* swat, ETeamType Team) const {
    return false;
}


