#include "CoopGM.h"
#include "ERespawnMode.h"

ACoopGM::ACoopGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bInitialPlayerRespawn = false;
    this->RespawnMode = ERespawnMode::NoRespawn;
    this->bTimelimitUsedInMode = false;
    this->bIsExfilEnabled = true;
    this->PreRoundTimeout = 120.00f;
    this->PreRoundTimeoutShort = 10.00f;
    this->WorldDataGenerator = NULL;
    this->Mode = ECOOPMode::CM_None;
    this->KilledSuspectAvoidanceShape = NULL;
    this->bNegotiatorActive = false;
    this->bAIEquipSameLoadoutAsPlayer = false;
    this->MaxHostagesKilledBeforeMissionFailed = 1;
    this->MaxTeamKillsBeforeAIRetaliates = 2;
    this->SwatAlphaClass = NULL;
    this->SwatBetaClass = NULL;
    this->SwatCharlieClass = NULL;
    this->SwatDeltaClass = NULL;
    this->SwatTrailerClass = NULL;
    this->FriendlyAIController = NULL;
    this->EvidenceClass = NULL;
    this->GameStartedWidget = NULL;
    this->KeycardClass = NULL;
    this->AI_SpawnTag = TEXT("AI_SPAWN");
    this->NextHighgroundDesignation = 0;
    this->bUniqueOfficerSoundsets = false;
    this->NumPickedOfficerSoundsets = 0;
    this->PickedOfficerSoundsets = 0;
    this->AISpawnDistance = 5000.00f;
    this->NegFeedback = NULL;
    this->PosFeedBack = NULL;
    this->bForceDebugTags = false;
    this->bTestCustomizationOverride = false;
    this->bOverrideSuspectCustomizationInPvp = false;
}

void ACoopGM::StartMissionEndTimer(bool bWon) {
}

void ACoopGM::SpawnSuspectsAndHostages() {
}

void ACoopGM::SpawnPolice() {
}

void ACoopGM::Server_SoftClearVoteCheck_Implementation() {
}

void ACoopGM::ReturnToStation() {
}

bool ACoopGM::RemoveMissionTag(FGameplayTag InTag) {
    return false;
}

void ACoopGM::RemoveAllSpawnedAI() {
}

void ACoopGM::Personnel_SpawnVentilation(int32 PersonnelNum, int32 MapPointNum) {
}

void ACoopGM::Personnel_SpawnTruckDriver(int32 PersonnelNum, int32 MapPointNum) {
}

void ACoopGM::Personnel_SpawnPowerCrew() {
}

void ACoopGM::Personnel_SpawnOperator(int32 PersonnelNum, int32 MapPointNum, bool bNoisemaker) {
}

void ACoopGM::Personnel_SpawnNegotiator() {
}

void ACoopGM::Personnel_SpawnHighground(int32 PersonnelNum, int32 MapPointNum, bool bSpotter, bool bMarksman, bool bSniper) {
}

void ACoopGM::MovePlayerToTeam(UTeamPlayerItem* Player, ETeamType Team) {
}

void ACoopGM::MissionEnd(bool bSuccess) {
}

void ACoopGM::InitPlayerTeams() {
}

void ACoopGM::IncapHumanKilled(AReadyOrNotCharacter* InstigatorCharacter, AIncapacitatedHuman* KilledHuman) {
}

bool ACoopGM::HasMissionTag(FGameplayTag InTag) {
    return false;
}

float ACoopGM::GetTimeSinceSuspectKilledOrIncapacitated(UObject* WorldContextObject) {
    return 0.0f;
}

float ACoopGM::GetTimeSinceCivilianKilledOrIncapacitated(UObject* WorldContextObject) {
    return 0.0f;
}

ECOOPMode ACoopGM::GetCOOPMode() const {
    return ECOOPMode::CM_None;
}

void ACoopGM::FriendlyAIKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void ACoopGM::ForceSoftFailure() {
}

APlayerStart* ACoopGM::FindPlayerStartForTeam(ETeamType Team) {
    return NULL;
}

void ACoopGM::AssignPlayersToTeamsRandomly() {
}

void ACoopGM::AISurrendered(AReadyOrNotCharacter* Character) {
}

void ACoopGM::AIKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void ACoopGM::AIIncapacitated(AReadyOrNotCharacter* Incapacitated, AReadyOrNotCharacter* InstigatorCharacter) {
}

void ACoopGM::AIArrested(AReadyOrNotCharacter* ArrestedCharacter, AReadyOrNotCharacter* InstigatorCharacter) {
}

void ACoopGM::AddMissionTag(FGameplayTag InTag) {
}


