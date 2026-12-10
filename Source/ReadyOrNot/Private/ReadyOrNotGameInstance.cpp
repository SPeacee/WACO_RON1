#include "ReadyOrNotGameInstance.h"
#include "LoadoutManager.h"

UReadyOrNotGameInstance::UReadyOrNotGameInstance() {
    this->LobbyLevel = TEXT("ron_station_core");
    this->TrainingLevel = TEXT("ron_tutorialv3_core");
    this->LoadoutManagerClass = ULoadoutManager::StaticClass();
    this->ReadyOrNotBackend = NULL;
    this->LoadoutManager = NULL;
    this->ModioManager = NULL;
    this->AIConfig = NULL;
    this->VoiceConfig = NULL;
    this->GlobalMaterialParameterCollection = NULL;
    this->WeaponFOVMaterialCollection = NULL;
    this->ScalabilityMaterialParameterCollection = NULL;
    this->MetaGameProfile = NULL;
    this->SessionType = ESessionType::ST_None;
    this->SpawnWidgetOnLevelLoad = NULL;
    this->DedicatedServerGamesPlayedWithoutReturningToLobby = 0;
    this->DedicatedServerMapIdx = 0;
    this->bHostedGame = false;
    this->Saved_RoundTimerGameStart = 0.00f;
    this->Saved_RoundTimerBetweenMaps = 0.00f;
    this->Saved_ReinforcementTimer = 0.00f;
    this->Saved_Timelimit = 0.00f;
    this->Saved_RoundsPerMap = 0;
    this->Saved_Scorelimit = 0;
    this->Saved_AiEnabled = false;
    this->bShowingFPS = false;
    this->ReplayNumPlayers = 0;
    this->ReplayLoadingScreen = NULL;
    this->CrossplayWarningWidget = NULL;
}

bool UReadyOrNotGameInstance::SupportsDisablingMods() const {
    return false;
}

void UReadyOrNotGameInstance::StopRecordingReplaySave(bool bSave, int32 NumericalScore, const FString& LetterScore) {
}

void UReadyOrNotGameInstance::StopRecordingReplayFromBP() {
}

//void UReadyOrNotGameInstance::StartRecordingReplay() {
//}

void UReadyOrNotGameInstance::ShowCrossplayWarning(UObject* WorldContextObject, bool bUseCountdown) {
}

void UReadyOrNotGameInstance::SetLastJoinState(ELastMenuStateBeforeJoin LastJoiNState) {
}

bool UReadyOrNotGameInstance::SetInputAudioDevice(const FString& DeviceName, bool bShouldSave) {
    return false;
}

void UReadyOrNotGameInstance::SetDifficulty(FName DifficultyTag) {
}

void UReadyOrNotGameInstance::RetryLogin() {
}

void UReadyOrNotGameInstance::RenameReplay(const FString& ReplayName, const FString& NewFriendlyReplayName) {
}

void UReadyOrNotGameInstance::RemoveReplayLoadingScreen() {
}

void UReadyOrNotGameInstance::RemovePauseGameCondition_Implementation(const FString& PauseCondition) {
}

void UReadyOrNotGameInstance::ReloadSettings() {
}

void UReadyOrNotGameInstance::PlayReplayFromBP(const FString& ReplayName) {
}

void UReadyOrNotGameInstance::OpenReplayFolder() {
}

bool UReadyOrNotGameInstance::OnWindowCloseRequested() {
    return false;
}

bool UReadyOrNotGameInstance::IsSafeMode() const {
    return false;
}

bool UReadyOrNotGameInstance::IsReplaySystemEnabled() {
    return false;
}

bool UReadyOrNotGameInstance::IsRecordingReplay() {
    return false;
}

bool UReadyOrNotGameInstance::IsPublicMissionInProgress() {
    return false;
}

bool UReadyOrNotGameInstance::IsPlayingReplay() {
    return false;
}

bool UReadyOrNotGameInstance::IsNetworkCompatible(const uint32 LocalNetworkVersion, const uint32 RemoteNetworkVersion) {
    return false;
}

bool UReadyOrNotGameInstance::IsLoggedIntoBackend() const {
    return false;
}

bool UReadyOrNotGameInstance::IsGameModded() {
    return false;
}


void UReadyOrNotGameInstance::HideCrossplayWarning(UObject* WorldContextObject, bool bFinishCountdown) {
}

void UReadyOrNotGameInstance::Gratr() {
}

FString UReadyOrNotGameInstance::GetSessionTicket() {
    return TEXT("");
}

TArray<FReplayEvent> UReadyOrNotGameInstance::GetReplayEvents() {
    return TArray<FReplayEvent>();
}

bool UReadyOrNotGameInstance::GetMutedStateForRemote(const FString& UniqueNetId) {
    return false;
}

bool UReadyOrNotGameInstance::GetMutedState(const FString& UniqueNetId) {
    return false;
}

uint32 UReadyOrNotGameInstance::GetLocalNetworkVersion() {
    return 0;
}

FString UReadyOrNotGameInstance::GetFriendlyGamemodeName(const FString& UnfriendlyName) {
    return TEXT("");
}

FString UReadyOrNotGameInstance::GetDiscordOneTimeUseCode() {
    return TEXT("");
}

TArray<FString> UReadyOrNotGameInstance::GetBuiltModdedMapList() {
    return TArray<FString>();
}

TArray<FString> UReadyOrNotGameInstance::GetBuiltMapList() {
    return TArray<FString>();
}

FString UReadyOrNotGameInstance::GetBestGuessMapName(const FString& MapName) {
    return TEXT("");
}

bool UReadyOrNotGameInstance::GetBanned() {
    return false;
}

uint8 UReadyOrNotGameInstance::GetBackendState() const {
    return 0;
}

bool UReadyOrNotGameInstance::GetAvailableAudioDevices(TArray<FString>& OutAudioDevices) {
    return false;
}

FString UReadyOrNotGameInstance::GetAndClearMainMenuDisplayMessage() {
    return TEXT("");
}

ELastMenuStateBeforeJoin UReadyOrNotGameInstance::GetAndClearLastJoinState() {
    return ELastMenuStateBeforeJoin::LM_None;
}

TArray<AReadyOrNotGameState*> UReadyOrNotGameInstance::GetAllGameStates() {
    return TArray<AReadyOrNotGameState*>();
}

TArray<AReadyOrNotGameMode*> UReadyOrNotGameInstance::GetAllGameModes() {
    return TArray<AReadyOrNotGameMode*>();
}

bool UReadyOrNotGameInstance::GetAccountUGCPrivilege(APlayerState* PlayerState) {
    return false;
}

bool UReadyOrNotGameInstance::GetAccountTextCommunicationPrivilege(APlayerState* PlayerState) {
    return false;
}

void UReadyOrNotGameInstance::GenerateURLMap() {
}

TMap<FString, FReplayData> UReadyOrNotGameInstance::FindReplays() {
    return TMap<FString, FReplayData>();
}

void UReadyOrNotGameInstance::DeleteReplay(const FString& ReplayName) {
}

void UReadyOrNotGameInstance::CreateReplayLoadingScreen() {
}

void UReadyOrNotGameInstance::CommanderGenerateProfile(int32 Slot) {
}

void UReadyOrNotGameInstance::CommanderDeleteProfile(int32 Slot) {
}

void UReadyOrNotGameInstance::CommanderCompleteMission(const FString& Mission) {
}

bool UReadyOrNotGameInstance::CanChangeMutedState(const FString& UniqueNetId) {
    return false;
}

void UReadyOrNotGameInstance::BuildMapList() {
}



void UReadyOrNotGameInstance::ApplyDecalSettings() {
}

//void UReadyOrNotGameInstance::AddReplayEvent(TEnumAsByte<EReplayEventType> EventType, FVector Location, float Timestamp, const FString& AdditionalInformation) {
//}

void UReadyOrNotGameInstance::AddPauseGameCondition_Implementation(const FString& PauseCondition) {
}


