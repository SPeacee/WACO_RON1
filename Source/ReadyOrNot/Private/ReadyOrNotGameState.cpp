#include "ReadyOrNotGameState.h"
//#include "ExperienceManager.h"
#include "Net/UnrealNetwork.h"

AReadyOrNotGameState::AReadyOrNotGameState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RandomStreamSeed = 0;
    this->bEnablePreMissionLoadout = false;
    this->NumSuspectsActive = 0;
    this->NumCiviliansActive = 0;
    this->NumSwatActive = 0;
    this->Loadout_V2 = NULL;
    this->LoadoutFunctionLibrary = NULL;
    this->bHasHostFinishedLoading = false;
    this->ScoringManager = NULL;
    this->TimeTillGameStartCountdown = 10.00f;
    this->bHasLeftLoadOut = false;
    this->LoadoutPortal = NULL;
    this->PreMissionStreamedLevel = NULL;
    this->PreMissionLoadoutLevel = NULL;
    this->ModeName = FText::FromString(TEXT("Game Mode"));
    this->ModeRules = FText::FromString(TEXT("This game mode doesn't have any rules written for it. Try writing them in the Game State."));
    this->ObituaryData = NULL;
    this->bAnnounceReinforcements = true;
    this->bRadioGlareEnabled = false;
    this->TimeOfLastSWATDeath = -1.00f;
    //this->ExperienceManagerComponent = CreateDefaultSubobject<UExperienceManager>(TEXT("ExperienceManagerComponent"));
    this->TotalMissionAbuseCount = 0;
    this->bDisableEquipment = false;
    this->bEnableCommandChat = true;
    this->bUseReinforcements = false;
    this->Reinforcements_TimeRemaining = 0.00f;
    this->bRunWarmup = true;
    this->SceneCapturePlayerCameraClass = NULL;
    this->bShowEnemiesAsSuspects = false;
    this->ServerTimeUntilNextMap = 0.00f;
    this->bWaitingForPlayers = false;
    this->PlanningTimeLeft = 480.00f;
    this->RedTeamWins = 0;
    this->BlueTeamWins = 0;
    this->EndPlayTimer = 30.00f;
    this->RoundTimeRemaining = 0.00f;
    this->bUseTimelimit = false;
    this->Scorelimit = 150;
    this->TimeSinceMatchStarted = 0.00f;
    this->CurrentReferendum = NULL;
    this->bCanShowScoreboard = true;
    this->bUsePlanningUICamera = false;
    this->RoundTimeElapsed = 0.00f;
    this->RoundsPlayed = 0;
    this->RoundsToPlay = 0;
    this->RoundWinningTeam = ETeamType::TT_NONE;
    this->MatchWinningTeam = ETeamType::TT_NONE;
    this->MatchState = EMatchState::MS_None;
    this->DebugDisplayWidget = NULL;
    this->bPvPMode = false;
    this->bCanReportToTOC = false;
    this->GametypeDamageModifier = 1.00f;
    this->HeadDamageModifier = 2.00f;
    this->FootDamageModifier = 0.20f;
    this->LegDamageModifier = 0.30f;
    this->ArmDamageModifier = 0.20f;
    this->OtherLimbDamageModifier = 1.00f;
    this->bFreeForAll = false;
    this->bDisablePickups = false;
    this->bRevivesAllowed = false;
    this->bBallisticsDebug = false;
    this->bDamageDebug = false;
    this->bSpeechRecognitionDebug = false;
    this->bGOAPDebug = false;
    this->bAnnounceTeamReinforcements = false;
    this->bInPlanningMenu = false;
    this->CustomTimeDilationApplied = 1.00f;
    this->TOCManager = NULL;
    this->CombatMusic = 0.00f;
    this->bHideLevelEffectsInPreMission = true;
}

void AReadyOrNotGameState::UpdateDoorTickIntervals() {
}

void AReadyOrNotGameState::SkipMVPScreen() {
}

void AReadyOrNotGameState::SetTOCOverride(const FString& NewCharacter) {
}

void AReadyOrNotGameState::SetTimeDilationSynced(float TimeDilation) {
}

void AReadyOrNotGameState::SetGlobalSuspendVoiceOver(bool bEnable) {
}

void AReadyOrNotGameState::ResetReplicatedTimers() {
}

void AReadyOrNotGameState::RequestLoadout() {
}

void AReadyOrNotGameState::RemoveGameStartListener(TScriptInterface<IListenForGameStart> GameStartListener) {
}

void AReadyOrNotGameState::RemoveGameEndListener(TScriptInterface<IListenForGameEnd> GameEndListener) {
}

void AReadyOrNotGameState::RemoveDeathListener(TScriptInterface<IListenForDeath> DeathListener) {
}

void AReadyOrNotGameState::PlayerKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void AReadyOrNotGameState::PlayerArrested(AReadyOrNotCharacter* ArrestedCharacter, AReadyOrNotCharacter* InstigatorCharacter) {
}

void AReadyOrNotGameState::OverWriteModeNameText(FText newModeName) {
}

void AReadyOrNotGameState::OnSequenceStartedFunc(ULevelSequence* LevelSequence) {
}

void AReadyOrNotGameState::OnRep_WinsUpdated() {
}

void AReadyOrNotGameState::OnRep_StreamSeed() {
}

void AReadyOrNotGameState::OnRep_MissionObjectives() {
}

void AReadyOrNotGameState::OnRep_MatchState() {
}

void AReadyOrNotGameState::OnRep_DrawPointDataChanged() {
}

void AReadyOrNotGameState::OnRep_CustomTimeDilation() {
}

void AReadyOrNotGameState::OnLoadoutOpened() {
}

void AReadyOrNotGameState::OnLoadoutFinished() {
}

void AReadyOrNotGameState::OnLoadoutFadeout() {
}

void AReadyOrNotGameState::OnLoadoutClosed() {
}

void AReadyOrNotGameState::OnAuthenticationResponse(bool bSuccess, bool bSerialFound, bool bSerialValid, const FString& failedReason) {
}

void AReadyOrNotGameState::OnAlphaAccessChecked(bool bBanned, const FString& BanReason) {
}

void AReadyOrNotGameState::Multicast_UpdateTeamPlayer_Implementation(const FTeamPlayerData& TeamPlayer) {
}

void AReadyOrNotGameState::Multicast_StopSequence_Implementation(ALevelSequenceActor* SequenceActor) {
}

void AReadyOrNotGameState::Multicast_SetTeamPlayers_Implementation(const TArray<FTeamPlayerData>& NewTeamPlayers) {
}

void AReadyOrNotGameState::Multicast_RequestLoadoutForAll_Implementation() {
}

void AReadyOrNotGameState::Multicast_PlaySequence_Implementation(ALevelSequenceActor* SequenceActor) {
}

void AReadyOrNotGameState::Multicast_OnRoundReset_Implementation() {
}

void AReadyOrNotGameState::Multicast_OnGameStarted_Implementation() {
}

void AReadyOrNotGameState::Multicast_OnGameEnded_Implementation() {
}

void AReadyOrNotGameState::Multicast_OnCharacterDied_Implementation(AReadyOrNotCharacter* Victim, AReadyOrNotCharacter* Killer, AActor* Inflictor) {
}

void AReadyOrNotGameState::Multicast_BroadcastChatMessage_Implementation(FRChatMessage ChatMessage) {
}

void AReadyOrNotGameState::LoadStartupWidgetsAfterLoadingScreen() {
}

bool AReadyOrNotGameState::IsEveryoneReady() {
    return false;
}

bool AReadyOrNotGameState::IsAdminPlayerController(APlayerController* PlayerController) {
    return false;
}

void AReadyOrNotGameState::HandleOpenLoadoutForAll(UWorld* World) {
}

void AReadyOrNotGameState::HandleOpenLoadout(UWorld* World) {
}

float AReadyOrNotGameState::GetWinningScore(bool& bUsesScoring) {
    return 0.0f;
}

int32 AReadyOrNotGameState::GetTotalMissionAbuseCount() const {
    return 0;
}

float AReadyOrNotGameState::GetTimeSinceLastSWATDeath() const {
    return 0.0f;
}

float AReadyOrNotGameState::GetTeamScore(ETeamType Team) {
    return 0.0f;
}

int32 AReadyOrNotGameState::GetTeamPlayersTotal(ETeamType TeamType) const {
    return 0;
}

int32 AReadyOrNotGameState::GetTeamPlayersReady(ETeamType TeamType) const {
    return 0;
}

int32 AReadyOrNotGameState::GetRemainingRounds() {
    return 0;
}

void AReadyOrNotGameState::GetPlayerStatesOnTeamOrderedByScore(ETeamType Team, TArray<AReadyOrNotPlayerState*>& PlayerStates) {
}

TArray<AReadyOrNotPlayerState*> AReadyOrNotGameState::GetPlayerStatesOfTeam(ETeamType Team) {
    return TArray<AReadyOrNotPlayerState*>();
}

TArray<AReadyOrNotPlayerState*> AReadyOrNotGameState::GetPlayersAvailableForVote() const {
    return TArray<AReadyOrNotPlayerState*>();
}

int32 AReadyOrNotGameState::GetNumKilledSWAT() const {
    return 0;
}

void AReadyOrNotGameState::GetNextMapMode(FString& Map, FString& Mode) {
}

ABadAIAction* AReadyOrNotGameState::GetMostRecentBadAIActionReport() const {
    return NULL;
}

FText AReadyOrNotGameState::GetModeText() const {
    return FText::GetEmpty();
}

int32 AReadyOrNotGameState::GetMaxSwatScore() {
    return 0;
}

int32 AReadyOrNotGameState::GetMaxSuspectScore() {
    return 0;
}

FString AReadyOrNotGameState::GetMapURL() {
    return TEXT("");
}

FGameModeSettings AReadyOrNotGameState::GetGameModeSettings() {
    return FGameModeSettings{};
}

TArray<FDeploymentStatus> AReadyOrNotGameState::GetDeploymentStatusOfPlayers() {
    return TArray<FDeploymentStatus>();
}

int32 AReadyOrNotGameState::GetCurrentSwatScore() {
    return 0;
}

int32 AReadyOrNotGameState::GetCurrentSuspectScore() {
    return 0;
}

UReadyOrNotProfile* AReadyOrNotGameState::GetCurrentProfile() {
    return NULL;
}

TArray<AReadyOrNotPlayerController*> AReadyOrNotGameState::GetControllersAvailableForVote() const {
    return TArray<AReadyOrNotPlayerController*>();
}

void AReadyOrNotGameState::Client_BindCharacterEvents_Implementation(APlayerCharacter* Character) {
}

void AReadyOrNotGameState::AddGameStartListener(TScriptInterface<IListenForGameStart> GameStartListener) {
}

void AReadyOrNotGameState::AddGameEndListener(TScriptInterface<IListenForGameEnd> GameEndListener) {
}

void AReadyOrNotGameState::AddDeathListener(TScriptInterface<IListenForDeath> DeathListener) {
}

void AReadyOrNotGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AReadyOrNotGameState, RandomStreamSeed);
    DOREPLIFETIME(AReadyOrNotGameState, bEnablePreMissionLoadout);
    DOREPLIFETIME(AReadyOrNotGameState, bHasHostFinishedLoading);
    DOREPLIFETIME(AReadyOrNotGameState, ScoringManager);
    DOREPLIFETIME(AReadyOrNotGameState, Rep_GameModeSettings);
    DOREPLIFETIME(AReadyOrNotGameState, TimeTillGameStartCountdown);
    DOREPLIFETIME(AReadyOrNotGameState, MissionObjectives);
    DOREPLIFETIME(AReadyOrNotGameState, RedTeamPlayers);
    DOREPLIFETIME(AReadyOrNotGameState, BlueTeamPlayers);
    DOREPLIFETIME(AReadyOrNotGameState, TotalMissionAbuseCount);
    DOREPLIFETIME(AReadyOrNotGameState, bUseReinforcements);
    DOREPLIFETIME(AReadyOrNotGameState, Reinforcements_TimeRemaining);
    DOREPLIFETIME(AReadyOrNotGameState, bRunWarmup);
    DOREPLIFETIME(AReadyOrNotGameState, ServerTimeUntilNextMap);
    DOREPLIFETIME(AReadyOrNotGameState, bWaitingForPlayers);
    DOREPLIFETIME(AReadyOrNotGameState, PlanningTimeLeft);
    DOREPLIFETIME(AReadyOrNotGameState, RedTeamWins);
    DOREPLIFETIME(AReadyOrNotGameState, BlueTeamWins);
    DOREPLIFETIME(AReadyOrNotGameState, EndPlayTimer);
    DOREPLIFETIME(AReadyOrNotGameState, RoundTimeRemaining);
    DOREPLIFETIME(AReadyOrNotGameState, bUseTimelimit);
    DOREPLIFETIME(AReadyOrNotGameState, Scorelimit);
    DOREPLIFETIME(AReadyOrNotGameState, CurrentReferendum);
    DOREPLIFETIME(AReadyOrNotGameState, RoundsPlayed);
    DOREPLIFETIME(AReadyOrNotGameState, RoundsToPlay);
    DOREPLIFETIME(AReadyOrNotGameState, RoundWinningTeam);
    DOREPLIFETIME(AReadyOrNotGameState, MatchWinningTeam);
    DOREPLIFETIME(AReadyOrNotGameState, RoundWinners);
    DOREPLIFETIME(AReadyOrNotGameState, MissionName);
    DOREPLIFETIME(AReadyOrNotGameState, MissionDescription);
    DOREPLIFETIME(AReadyOrNotGameState, MatchState);
    DOREPLIFETIME(AReadyOrNotGameState, NextURLReplicated);
    DOREPLIFETIME(AReadyOrNotGameState, WhitelistedLabels);
    DOREPLIFETIME(AReadyOrNotGameState, ModeURL_Replicated);
    DOREPLIFETIME(AReadyOrNotGameState, DrawingPointData);
    DOREPLIFETIME(AReadyOrNotGameState, CustomTimeDilationApplied);
    DOREPLIFETIME(AReadyOrNotGameState, AdminPlayerControllers);
    DOREPLIFETIME(AReadyOrNotGameState, TOCManager);
    DOREPLIFETIME(AReadyOrNotGameState, CombatMusic);
    DOREPLIFETIME(AReadyOrNotGameState, ExclusiveInteractables);
    DOREPLIFETIME(AReadyOrNotGameState, TOCCharacterNameOverride);
}


