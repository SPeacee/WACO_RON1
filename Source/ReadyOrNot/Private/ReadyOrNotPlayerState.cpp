#include "ReadyOrNotPlayerState.h"
#include "Net/UnrealNetwork.h"
#include "ProximityVoiceComponent.h"

AReadyOrNotPlayerState::AReadyOrNotPlayerState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ProximityVoiceComponent = CreateDefaultSubobject<UProximityVoiceComponent>(TEXT("ProximityVoice"));
    this->bHasFinishedLoading = false;
    this->bHosting = false;
    this->Kills = 0;
    this->KillsThisLife = 0;
    this->TeamKills = 0;
    this->Arrests = 0;
    this->TimesArrested = 0;
    this->ArrestsThisLife = 0;
    this->Objectives = 0;
    this->Reports = 0;
    this->Evidence = 0;
    this->LastCharacter = NULL;
    this->DeathDamageType = NULL;
    this->DeathWeapon = NULL;
    this->LastFireMode = EFireMode::FM_Single;
    this->bDeadToPointDamage = false;
    this->DeathKiller = NULL;
    this->Deaths = 0;
    this->Incapacitations = 0;
    this->DamageDealt = 0.00f;
    this->DamageReceived = 0.00f;
    this->Team = ETeamType::TT_NONE;
    this->PlanningTeam = EPlanningLineTeam::PLT_Blue;
    this->bReady = false;
    this->bSquadLeader = false;
    this->PointsFromKills = 0.00f;
    this->PointsFromDamage = 0.00f;
    this->PointsFromArrests = 0.00f;
    this->PointsFromObjective = 0.00f;
    this->PointsFromReportingKills = 0.00f;
    this->PointsFromReportingArrests = 0.00f;
    this->bIsInGame = false;
    this->bJoinInProgress = false;
    this->bIsVIP = false;
    this->bWasVIP = false;
    this->GrenadesThrown = 0;
    this->TotalYells = 0;
    this->NumberOrdersGiven = 0;
    this->BulletsHit = 0;
    this->BulletsHitThisLife = 0;
    this->Headshots = 0;
    this->OnlinePlatformType = 0;
    this->GamePlatform = EGamePlatform::None;
    this->TimeAlive = 0.00f;
    this->VoiceType = EVoiceType::VT_Local;
    this->PushToTalkEndEvent = NULL;
    this->bTorsoInjured = false;
    this->bLeftArmInjured = false;
    this->bRightArmInjured = false;
    this->bLeftLegInjured = false;
    this->bRightLegInjured = false;
    this->bHeadInjured = false;
    this->BulletsBlocked = 0;
    this->HitsReceived = 0;
    this->bIsReplaySpectator = false;
    this->PlanningPlayerNumber = 0;
}

void AReadyOrNotPlayerState::UpdateScore() {
}

void AReadyOrNotPlayerState::SetTeam(ETeamType NewTeam) {
}

void AReadyOrNotPlayerState::SetReady(bool bIsReady, FSavedLoadout NewLoadout) {
}

void AReadyOrNotPlayerState::ServerSetJoinedOnSquadLeader_Implementation() {
}
bool AReadyOrNotPlayerState::ServerSetJoinedOnSquadLeader_Validate() {
    return true;
}

void AReadyOrNotPlayerState::Server_UpdatePlayerSpawnTag_Implementation(const FString& NewTag) {
}
bool AReadyOrNotPlayerState::Server_UpdatePlayerSpawnTag_Validate(const FString& NewTag) {
    return true;
}

void AReadyOrNotPlayerState::Server_UpdateDrawing_Implementation(FVector2D NewPoint) {
}

void AReadyOrNotPlayerState::Server_StartDrawing_Implementation(int32 Floor, FVector2D StartingPoint) {
}

void AReadyOrNotPlayerState::Server_SetVoiceType_Implementation(EVoiceType NewVoiceType) {
}
bool AReadyOrNotPlayerState::Server_SetVoiceType_Validate(EVoiceType NewVoiceType) {
    return true;
}

void AReadyOrNotPlayerState::Server_SetTeam_Implementation(ETeamType NewTeam) {
}
bool AReadyOrNotPlayerState::Server_SetTeam_Validate(ETeamType NewTeam) {
    return true;
}

void AReadyOrNotPlayerState::Server_SetReady2_Implementation(bool bIsReady, FSavedLoadout InLoadout, FSavedCustomization InCustomization) {
}

void AReadyOrNotPlayerState::Server_SetReady(bool bIsReady, FSavedLoadout NewLoadout) {
}

void AReadyOrNotPlayerState::Server_SetPlayerName_Implementation(FName NewPlayerName) {
}
bool AReadyOrNotPlayerState::Server_SetPlayerName_Validate(FName NewPlayerName) {
    return true;
}

void AReadyOrNotPlayerState::Server_SetPlanningTeam_Implementation(EPlanningLineTeam NewTeam) {
}

void AReadyOrNotPlayerState::Server_SetLoadout_Implementation(FSavedLoadout NewLoadout) {
}
bool AReadyOrNotPlayerState::Server_SetLoadout_Validate(FSavedLoadout NewLoadout) {
    return true;
}

void AReadyOrNotPlayerState::Server_SetIsInGame_Implementation(bool bNewIsInGame) {
}
bool AReadyOrNotPlayerState::Server_SetIsInGame_Validate(bool bNewIsInGame) {
    return true;
}

void AReadyOrNotPlayerState::Server_SetCustomization_Implementation(FSavedCustomization InCustomization, bool bForceLiveUpdate) {
}

void AReadyOrNotPlayerState::Server_SendUnlockedDLC_Implementation(EGameVersionRestriction Dlc) {
}
bool AReadyOrNotPlayerState::Server_SendUnlockedDLC_Validate(EGameVersionRestriction Dlc) {
    return true;
}

void AReadyOrNotPlayerState::Server_PushToTalk_Implementation(bool bPushToTalk) {
}

void AReadyOrNotPlayerState::Server_FinishDrawing_Implementation() {
}

void AReadyOrNotPlayerState::OnRep_VoiceType() {
}

void AReadyOrNotPlayerState::OnRep_UpdateServerSavedLoadout() {
}

void AReadyOrNotPlayerState::OnRep_Team() {
}

void AReadyOrNotPlayerState::OnRep_SquadLeader() {
}

void AReadyOrNotPlayerState::OnRep_PlanningTeam() {
}

void AReadyOrNotPlayerState::OnRep_OnlinePlatormType() {
}

void AReadyOrNotPlayerState::OnRep_Customization() {
}

void AReadyOrNotPlayerState::Notify_PendingChangeTeam_Implementation(ETeamType NewTeamType) {
}

void AReadyOrNotPlayerState::Notify_Died_Implementation() {
}

void AReadyOrNotPlayerState::Multicast_PushToTalk_Implementation(bool bPushToTalk) {
}

void AReadyOrNotPlayerState::Multicast_PlayerLeft_Implementation(const FString& UniqueNetId) {
}

void AReadyOrNotPlayerState::Multicast_PlayerJoined_Implementation(const FString& UniqueNetId) {
}

void AReadyOrNotPlayerState::Multicast_EquipLoadout_Implementation(AReadyOrNotCharacter* Character) {
}

bool AReadyOrNotPlayerState::IsVipPlayerState() {
    return false;
}

bool AReadyOrNotPlayerState::IsTalking() const {
    return false;
}

bool AReadyOrNotPlayerState::IsSquadLeader() {
    return false;
}

bool AReadyOrNotPlayerState::IsOwnerOfPlayerState() {
    return false;
}

bool AReadyOrNotPlayerState::HasEveryoneFinishedLoading(int32& OutTotal, int32& OutLoading, int32& OutLoaded, int32& OutReady) {
    return false;
}

EVoiceType AReadyOrNotPlayerState::GetVoiceType() {
    return EVoiceType::VT_Local;
}

ETeamType AReadyOrNotPlayerState::GetTeam() {
    return ETeamType::TT_NONE;
}

int32 AReadyOrNotPlayerState::GetPlanningPlayerNumber() const {
    return 0;
}

ETeamType AReadyOrNotPlayerState::GetPendingTeam() {
    return ETeamType::TT_NONE;
}

void AReadyOrNotPlayerState::GetNetworkStatus(float& AvgLag) {
}

int32 AReadyOrNotPlayerState::GetKillCount() {
    return 0;
}

int32 AReadyOrNotPlayerState::GetDeathCount() {
    return 0;
}

void AReadyOrNotPlayerState::Client_LocalPlayerJoined_Implementation() {
}

void AReadyOrNotPlayerState::Client_IncreaseAchievementStat_Implementation(EAchievementStats AchievementStat, int32 Value, AActor* SourceActor, AActor* SecondaryActor) {
}

void AReadyOrNotPlayerState::Client_GrantAchievement_Implementation(EAchievement AchievementType) {
}

void AReadyOrNotPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AReadyOrNotPlayerState, bHasFinishedLoading);
    DOREPLIFETIME(AReadyOrNotPlayerState, bHosting);
    DOREPLIFETIME(AReadyOrNotPlayerState, Kills);
    DOREPLIFETIME(AReadyOrNotPlayerState, KillsThisLife);
    DOREPLIFETIME(AReadyOrNotPlayerState, TeamKills);
    DOREPLIFETIME(AReadyOrNotPlayerState, Arrests);
    DOREPLIFETIME(AReadyOrNotPlayerState, TimesArrested);
    DOREPLIFETIME(AReadyOrNotPlayerState, ArrestsThisLife);
    DOREPLIFETIME(AReadyOrNotPlayerState, Objectives);
    DOREPLIFETIME(AReadyOrNotPlayerState, Reports);
    DOREPLIFETIME(AReadyOrNotPlayerState, Evidence);
    DOREPLIFETIME(AReadyOrNotPlayerState, EvidenceActorsInPossession);
    DOREPLIFETIME(AReadyOrNotPlayerState, LastCharacter);
    DOREPLIFETIME(AReadyOrNotPlayerState, DeathDamageType);
    DOREPLIFETIME(AReadyOrNotPlayerState, DeathWeapon);
    DOREPLIFETIME(AReadyOrNotPlayerState, bDeadToPointDamage);
    DOREPLIFETIME(AReadyOrNotPlayerState, DeathTraceHit);
    DOREPLIFETIME(AReadyOrNotPlayerState, DeathKiller);
    DOREPLIFETIME(AReadyOrNotPlayerState, Deaths);
    DOREPLIFETIME(AReadyOrNotPlayerState, Incapacitations);
    DOREPLIFETIME(AReadyOrNotPlayerState, DamageDealt);
    DOREPLIFETIME(AReadyOrNotPlayerState, DamageReceived);
    DOREPLIFETIME(AReadyOrNotPlayerState, PlayerSpawnTag);
    DOREPLIFETIME(AReadyOrNotPlayerState, Team);
    DOREPLIFETIME(AReadyOrNotPlayerState, PlanningTeam);
    DOREPLIFETIME(AReadyOrNotPlayerState, ServerSavedLoadout);
    DOREPLIFETIME(AReadyOrNotPlayerState, bReady);
    DOREPLIFETIME(AReadyOrNotPlayerState, bSquadLeader);
    DOREPLIFETIME(AReadyOrNotPlayerState, LastLoadout);
    DOREPLIFETIME(AReadyOrNotPlayerState, PointsFromKills);
    DOREPLIFETIME(AReadyOrNotPlayerState, PointsFromDamage);
    DOREPLIFETIME(AReadyOrNotPlayerState, PointsFromArrests);
    DOREPLIFETIME(AReadyOrNotPlayerState, PointsFromObjective);
    DOREPLIFETIME(AReadyOrNotPlayerState, PointsFromReportingKills);
    DOREPLIFETIME(AReadyOrNotPlayerState, PointsFromReportingArrests);
    DOREPLIFETIME(AReadyOrNotPlayerState, bIsInGame);
    DOREPLIFETIME(AReadyOrNotPlayerState, bIsVIP);
    DOREPLIFETIME(AReadyOrNotPlayerState, bWasVIP);
    DOREPLIFETIME(AReadyOrNotPlayerState, GrenadesThrown);
    DOREPLIFETIME(AReadyOrNotPlayerState, TotalYells);
    DOREPLIFETIME(AReadyOrNotPlayerState, NumberOrdersGiven);
    DOREPLIFETIME(AReadyOrNotPlayerState, BulletsHit);
    DOREPLIFETIME(AReadyOrNotPlayerState, BulletsHitThisLife);
    DOREPLIFETIME(AReadyOrNotPlayerState, Headshots);
    DOREPLIFETIME(AReadyOrNotPlayerState, OnlinePlatformType);
    DOREPLIFETIME(AReadyOrNotPlayerState, GamePlatform);
    DOREPLIFETIME(AReadyOrNotPlayerState, VoiceType);
    DOREPLIFETIME(AReadyOrNotPlayerState, bIsReplaySpectator);
    DOREPLIFETIME(AReadyOrNotPlayerState, PlanningPlayerNumber);
    DOREPLIFETIME(AReadyOrNotPlayerState, DrawingArray);
    DOREPLIFETIME(AReadyOrNotPlayerState, CurrentDrawing);
    DOREPLIFETIME(AReadyOrNotPlayerState, Customization);
}


