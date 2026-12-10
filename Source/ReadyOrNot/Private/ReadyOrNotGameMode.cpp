#include "ReadyOrNotGameMode.h"
#include "GameFramework/PlayerStart.h"
#include "ReadyOrNotGameSession.h"
#include "Templates/SubclassOf.h"

AReadyOrNotGameMode::AReadyOrNotGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameSessionClass = AReadyOrNotGameSession::StaticClass();
    this->bUseSeamlessTravel = true;
    this->TimeSinceGameStart = 0.00f;
    this->bIsCampaignTransitioning = false;
    this->bRunWarmup = true;
    this->bArrestSpectator = true;
    this->bAllowLoadouts = true;
    this->MaxPlayersAllowed = 5;
    this->PlayersJoining = 0;
    this->bEnabledForPlay = false;
    this->PlayerStartClass = APlayerStart::StaticClass();
    this->DeadSpectatorClass = NULL;
    this->LobbyStartTag = TEXT("LobbyView");
    this->RedCustomizationStartTag = TEXT("RedCustomization");
    this->BlueCustomizationStartTag = TEXT("BlueCustomization");
    this->SWATBlueStartTag = TEXT("SERT_BLUE");
    this->SWATRedStartTag = TEXT("SERT_RED");
    this->SuspectStartTag = TEXT("suspect");
    this->bSpectateKillerOnDeath = false;
    this->bInitialPlayerRespawn = true;
    this->bDrawPlayerCameraSphere = false;
    this->RespawnMode = ERespawnMode::ImmediateRespawn;
    this->bTimelimitUsedInMode = true;
    this->CurrentMatchState = EMatchState::MS_Warmup;
    this->bCanRespawn = false;
    this->MinimumPlayersToStart = 1;
    this->MinimumPlayersForTimer = 2;
    this->GameStartWaitTime = 10.00f;
    this->LoadoutWaitTime = 120.00f;
    this->CharacterHUD = NULL;
    this->NormalSpectatorPawn = NULL;
    this->MissionPlanManager = NULL;
    this->bMissionExfiltrated = false;
    this->bIsExfilEnabled = false;
}

void AReadyOrNotGameMode::SwapPlayerTeams() {
}

void AReadyOrNotGameMode::StartMatch() {
}

ASpectatorPawn* AReadyOrNotGameMode::SpawnSpectator(AReadyOrNotPlayerController* Controller, bool bDeadSpectator, FTransform SpawnTransform) {
    return NULL;
}

APlayerCharacter* AReadyOrNotGameMode::SpawnPlayerCharacter(APlayerController* Controller, TSubclassOf<APlayerCharacter> Class, FTransform SpawnTransform, bool bNoFail) {
    return NULL;
}

bool AReadyOrNotGameMode::ShouldCountDownTimelimitNow() {
    return false;
}

void AReadyOrNotGameMode::SetPassword(const FString& newPassword) {
}

void AReadyOrNotGameMode::SetMatchState(EMatchState NewMatchState) {
}

void AReadyOrNotGameMode::SetExfilEnabled(bool bEnabled) {
}

void AReadyOrNotGameMode::SetEntryPointOverride(FName InNewEntry) {
}

void AReadyOrNotGameMode::RestartGame() {
}

void AReadyOrNotGameMode::RespawnPlayer(APlayerController* Player, bool bForceSpectator) {
}

void AReadyOrNotGameMode::RespawnDeadPlayersOnTeam(ETeamType Team) {
}

void AReadyOrNotGameMode::RespawnDeadPlayers() {
}

void AReadyOrNotGameMode::RespawnAllPlayersOnTeam(ETeamType Team) {
}

void AReadyOrNotGameMode::RespawnAllPlayers() {
}

bool AReadyOrNotGameMode::RemoveDeadPlayerAt(int32 Index) {
    return false;
}

bool AReadyOrNotGameMode::RemoveDeadPlayer(APlayerController* InPlayerController) {
    return false;
}

void AReadyOrNotGameMode::RefreshSession() {
}

void AReadyOrNotGameMode::ProcessServerTravel(const FString& URL, bool bAbsolute) {
}

void AReadyOrNotGameMode::PlayerTakenDamage(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining) {
}

void AReadyOrNotGameMode::PlayerKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void AReadyOrNotGameMode::PlayerFreed(ACharacter* Freed, ACharacter* Freer) {
}

void AReadyOrNotGameMode::PlayerDowned(AReadyOrNotCharacter* DownedCharacter, AReadyOrNotCharacter* InstigatorCharacter) {
}

void AReadyOrNotGameMode::PlayerArrested(AReadyOrNotCharacter* ArrestedCharacter, AReadyOrNotCharacter* InstigatorCharacter) {
}

void AReadyOrNotGameMode::OnOutOfBoundsTimeLimitEnded_Implementation() {
}

void AReadyOrNotGameMode::OnBanStatusChecked(const FString& SteamId, bool bIsBanned, const FString& BanReason, bool bIsMySteamId) {
}

void AReadyOrNotGameMode::NextGame() {
}

bool AReadyOrNotGameMode::KickPlayer(APlayerController* KickedPlayer, const FText& KickReason) {
    return false;
}

bool AReadyOrNotGameMode::IsTeamDead(ETeamType Team, bool bIncludeArrestedAsDead) {
    return false;
}

AActor* AReadyOrNotGameMode::GetThisPlayersStartPointByTag(APlayerController* Player, const FString& IncomingName) {
    return NULL;
}

AReadyOrNotGameState* AReadyOrNotGameMode::GetReadyOrNotGameState() {
    return NULL;
}

AReadyOrNotGameSession* AReadyOrNotGameMode::GetReadyOrNotGameSession() {
    return NULL;
}

EMatchState AReadyOrNotGameMode::GetMatchState() {
    return EMatchState::MS_None;
}

bool AReadyOrNotGameMode::GetIsExfilEnabled() {
    return false;
}

FName AReadyOrNotGameMode::GetEntryPointOverride() {
    return NAME_None;
}

TArray<APlayerCharacter*> AReadyOrNotGameMode::GetAllPlayerCharactersInWorld() const {
    return TArray<APlayerCharacter*>();
}

void AReadyOrNotGameMode::ExfiltrateMission(TArray<ASWATCharacter*> ExfilCharacters) {
}

bool AReadyOrNotGameMode::DoesLevelRequireGeneration() {
    return false;
}

bool AReadyOrNotGameMode::AreAllPlayersDead() {
    return false;
}

void AReadyOrNotGameMode::AddAbuse(AReadyOrNotCharacter* Abuser, ACyberneticCharacter* Abused) {
}


