#include "ReadyOrNotPlayerController.h"
#include "Net/UnrealNetwork.h"
#include "ProgressionComponent.h"
#include "ReadyOrNotAimAssistComponent.h"
#include "ReadyOrNotPlayerCameraManager.h"
#include "Templates/SubclassOf.h"
#include "CommonInputTypeEnum.h" // For LastInputType

AReadyOrNotPlayerController::AReadyOrNotPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PlayerCameraManagerClass = AReadyOrNotPlayerCameraManager::StaticClass();
    this->ClickEventKeys.AddDefaulted(1);
    this->ProgressionComp = CreateDefaultSubobject<UProgressionComponent>(TEXT("ProgressionComp"));
    this->bClientModded = false;
    this->bShouldShowMouseCursor = true;
    this->RespawnTimeLeft = 0.00f;
    this->TabMenuWidget = NULL;
    this->TabMenuWidgetClass = NULL;
    this->SubtitlesWidget = NULL;
    this->SpectateCamera = NULL;
    this->VoteAntiSpamDebouncer = 5.00f;
    this->bStatsProfiledQueued = false;
    this->bCanOpenOptionsMenu = true;
    this->SpectatorHUDWidget = NULL;
    this->NormalSpectatorPawn = NULL;
    this->DeadSpectatorPawn = NULL;
    this->SwatAutomationManager = NULL;
    this->TestCube = NULL;
    this->TestMaterial = NULL;
    this->bStartedCoopAsSpectator = false;
    this->LastKilledCharacter = NULL;
    this->AimAssistConfig_High = NULL;
    this->AimAssistConfigADS_High = NULL;
    this->AimAssistConfig_Medium = NULL;
    this->AimAssistConfigADS_Medium = NULL;
    this->AimAssistConfig_Low = NULL;
    this->AimAssistConfigADS_Low = NULL;
    this->AimAssistConfig_Off = NULL;
    this->AimAssistConfigADS_Off = NULL;
    this->ReadyOrNotAimAssistComponent = CreateDefaultSubobject<UReadyOrNotAimAssistComponent>(TEXT("ReadyOrNotAimAssistComponent"));
    this->bIsReplaySpectator = false;
    this->AimAssistPitch = 1.00f;
    this->AimAssistYaw = 1.00f;
    this->CurrentAimAssistConfig = NULL;
    this->AimAssistIntensity = TEXT("off");
    this->bMotionControlsEnabled = false;
    this->LightBarDamageTakenEffect = NULL;
    this->PauseMenu = NULL;
    this->LastInputType = ECommonInputType::MouseAndKeyboard;
    this->TennisPlayer = NULL;
}

void AReadyOrNotPlayerController::WinCoop() {
}

void AReadyOrNotPlayerController::Vote_Implementation(bool VoteYes) {
}

void AReadyOrNotPlayerController::UpdateStatString(const FString& StatID, const FString& Value) {
}

void AReadyOrNotPlayerController::UpdateStat(const FString& StatID, int64 Value) {
}

void AReadyOrNotPlayerController::UpdateMouseCursorVisibility() {
}

void AReadyOrNotPlayerController::UpdateMotionControls(double& MotionControlPitch, double& MotionControlYaw) {
}

void AReadyOrNotPlayerController::UpdateAchievementProgress_Implementation(const FString& ID, float Percent) {
}

void AReadyOrNotPlayerController::UnlockAllDoors() {
}

void AReadyOrNotPlayerController::UnlockAllAchievements() {
}

void AReadyOrNotPlayerController::UnhideAllWeaponAttachments() {
}

void AReadyOrNotPlayerController::UnhideAllSmallItemMeshes() {
}

void AReadyOrNotPlayerController::UnhideAllItemMeshes() {
}

void AReadyOrNotPlayerController::TryCloseTablet(bool Unequip) {
}

void AReadyOrNotPlayerController::ToggleRTXDMO() {
}

void AReadyOrNotPlayerController::ToggleGodModeOnEveryone() {
}

void AReadyOrNotPlayerController::ToggleDeployMenu() {
}

void AReadyOrNotPlayerController::TestSendCrash() {
}

void AReadyOrNotPlayerController::TestMatchmakingServerRefresh() {
}

void AReadyOrNotPlayerController::TestMatchmakingServerCreateParty() {
}

void AReadyOrNotPlayerController::TeleportUp() {
}

void AReadyOrNotPlayerController::TeleportToNextRemainingAI() {
}

void AReadyOrNotPlayerController::TakeDamageExec(float DamageAmount) {
}

void AReadyOrNotPlayerController::SwapAllItemSkeletalMeshesToCubes() {
}

void AReadyOrNotPlayerController::SurrenderAllSuspects() {
}

void AReadyOrNotPlayerController::SurrenderAllCivilians() {
}

void AReadyOrNotPlayerController::SurrenderAll(ETeamType TargetTeam) {
}

bool AReadyOrNotPlayerController::StreamInSession(FBlueprintSessionResult SessionResult, bool bShouldCreateLoadingScreen) {
    return false;
}

bool AReadyOrNotPlayerController::StreamInLevel(const FString& NewLevel, const FString& Options, ULevelStreaming*& OutStreamedLevel, FLevelStreamOptions LevelStreamOptions) {
    return false;
}


void AReadyOrNotPlayerController::StopSwatAutomation() {
}

void AReadyOrNotPlayerController::StopSpeaking() {
}

void AReadyOrNotPlayerController::StartSwatAutomation() {
}

void AReadyOrNotPlayerController::StartSpeaking() {
}

void AReadyOrNotPlayerController::StartBleeding() {
}

void AReadyOrNotPlayerController::SpawnTrap(const FString& TableName) {
}

void AReadyOrNotPlayerController::SpawnRandomAI(int32 Count) {
}

void AReadyOrNotPlayerController::SpawnBotsForGame(int32 BotCount) {
}

void AReadyOrNotPlayerController::SpawnAIAtLocation(const FString& TableName, FVector Location, FVector MoveLocation) {
}

void AReadyOrNotPlayerController::SpawnAI(const FString& TableName, int32 Count) {
}

void AReadyOrNotPlayerController::SoftWinCoop() {
}

void AReadyOrNotPlayerController::SkipTutorialStep() {
}

void AReadyOrNotPlayerController::SkipTutorial() {
}

void AReadyOrNotPlayerController::ShowSpectatorHUD() {
}

void AReadyOrNotPlayerController::ShowHUD() {
}


void AReadyOrNotPlayerController::SetTimelimit(float Time) {
}

void AReadyOrNotPlayerController::SetSpeakerIntensity(float SpeakerIntensity) {
}

void AReadyOrNotPlayerController::SetShouldShowMouseCursor(bool bShow) {
}

void AReadyOrNotPlayerController::SetServerPasswordOnConnection(const FString& Password) {
}

void AReadyOrNotPlayerController::SetScorelimit(int32 Score) {
}

void AReadyOrNotPlayerController::SetRosterTrait(ERosterSquadPosition Position, URosterTrait* Trait) {
}

void AReadyOrNotPlayerController::SetRosterStressValue(float Stress) {
}

void AReadyOrNotPlayerController::SetPreferredTeamUniqueNetIdOnConnection(const FString& UniqueID) {
}

void AReadyOrNotPlayerController::SetMousePosition(float LocationX, float LocationY) {
}

void AReadyOrNotPlayerController::SetForceFeedbackIntensity(float ForceFeedbackIntensity) {
}

void AReadyOrNotPlayerController::SetDualSenseMotionControlsEnabled(bool MotionControlsEnabled) {
}

void AReadyOrNotPlayerController::SetClubMusicMasterVolume(float Volume) {
}

void AReadyOrNotPlayerController::SetAllComponentsUseParentsBounds() {
}

void AReadyOrNotPlayerController::SetAimAssistIntensity(const FString& NewAimAssistIntensity) {
}

void AReadyOrNotPlayerController::ServerStatFileStop() {
}

void AReadyOrNotPlayerController::ServerStatFileStart() {
}

void AReadyOrNotPlayerController::ServerAddPing_Implementation(const FCommPingRequest& InPing) {
}

void AReadyOrNotPlayerController::Server_SwapPlayersTeam_Implementation(APlayerState* ps) {
}
bool AReadyOrNotPlayerController::Server_SwapPlayersTeam_Validate(APlayerState* ps) {
    return true;
}

void AReadyOrNotPlayerController::Server_StatFile_Implementation(bool bStartStatFile) {
}
bool AReadyOrNotPlayerController::Server_StatFile_Validate(bool bStartStatFile) {
    return true;
}

void AReadyOrNotPlayerController::Server_StartSpectating_Implementation() {
}
bool AReadyOrNotPlayerController::Server_StartSpectating_Validate() {
    return true;
}

void AReadyOrNotPlayerController::Server_StartReferendum_Implementation(TSubclassOf<AReferendum> ReferendumClass) {
}
bool AReadyOrNotPlayerController::Server_StartReferendum_Validate(TSubclassOf<AReferendum> ReferendumClass) {
    return true;
}

void AReadyOrNotPlayerController::Server_StartPlayerReferendum_Implementation(TSubclassOf<APlayerReferendum> ReferendumClass, AReadyOrNotPlayerState* TargetPlayer) {
}
bool AReadyOrNotPlayerController::Server_StartPlayerReferendum_Validate(TSubclassOf<APlayerReferendum> ReferendumClass, AReadyOrNotPlayerState* TargetPlayer) {
    return true;
}

void AReadyOrNotPlayerController::Server_StartMapReferendum_Implementation(TSubclassOf<AMapReferendum> ReferendumClass, const FString& MapURL) {
}
bool AReadyOrNotPlayerController::Server_StartMapReferendum_Validate(TSubclassOf<AMapReferendum> ReferendumClass, const FString& MapURL) {
    return true;
}

void AReadyOrNotPlayerController::Server_SetTeamType_Implementation(ETeamType NewTeam) {
}
bool AReadyOrNotPlayerController::Server_SetTeamType_Validate(ETeamType NewTeam) {
    return true;
}

void AReadyOrNotPlayerController::Server_SetSpawn_Implementation(ETeamType SpawnTeam, ESelectedSpawn NewSpawnPoint) {
}
bool AReadyOrNotPlayerController::Server_SetSpawn_Validate(ETeamType SpawnTeam, ESelectedSpawn NewSpawnPoint) {
    return true;
}

void AReadyOrNotPlayerController::Server_SetReadyState_Implementation(bool bReady) {
}

void AReadyOrNotPlayerController::Server_SetPlatformTypes_Implementation(int32 OnlinePlatformType, EGamePlatform GamePlatform) {
}
bool AReadyOrNotPlayerController::Server_SetPlatformTypes_Validate(int32 OnlinePlatformType, EGamePlatform GamePlatform) {
    return true;
}

void AReadyOrNotPlayerController::Server_SetModded_Implementation(bool bModded) {
}
bool AReadyOrNotPlayerController::Server_SetModded_Validate(bool bModded) {
    return true;
}

void AReadyOrNotPlayerController::Server_SetHasFinishedLoading_Implementation() {
}
bool AReadyOrNotPlayerController::Server_SetHasFinishedLoading_Validate() {
    return true;
}

void AReadyOrNotPlayerController::Server_SetDeployableDepot_Implementation(int32 NewDepot) {
}
bool AReadyOrNotPlayerController::Server_SetDeployableDepot_Validate(int32 NewDepot) {
    return true;
}

void AReadyOrNotPlayerController::Server_SendChatMessage_Implementation(FRChatMessage ChatMessage) {
}
bool AReadyOrNotPlayerController::Server_SendChatMessage_Validate(FRChatMessage ChatMessage) {
    return true;
}

void AReadyOrNotPlayerController::Server_RespawnAsLobby_Implementation(TSubclassOf<ASpectatorPawn> Class, FTransform SpawnTransform) {
}
bool AReadyOrNotPlayerController::Server_RespawnAsLobby_Validate(TSubclassOf<ASpectatorPawn> Class, FTransform SpawnTransform) {
    return true;
}

void AReadyOrNotPlayerController::Server_RequestWorldTime_Implementation(float ClientTime) {
}

void AReadyOrNotPlayerController::Server_RequestLoadoutChange_Implementation(FSavedLoadout Loadout) {
}
bool AReadyOrNotPlayerController::Server_RequestLoadoutChange_Validate(FSavedLoadout Loadout) {
    return true;
}

void AReadyOrNotPlayerController::Server_RemoveMarker_Implementation(int32 ID) {
}

void AReadyOrNotPlayerController::Server_RemoveLine_Implementation(int32 ID) {
}

void AReadyOrNotPlayerController::Server_ReleaseVIP_Implementation() {
}
bool AReadyOrNotPlayerController::Server_ReleaseVIP_Validate() {
    return true;
}

void AReadyOrNotPlayerController::Server_ReferendumVoteYes_Implementation() {
}
bool AReadyOrNotPlayerController::Server_ReferendumVoteYes_Validate() {
    return true;
}

void AReadyOrNotPlayerController::Server_ReferendumVoteNo_Implementation() {
}
bool AReadyOrNotPlayerController::Server_ReferendumVoteNo_Validate() {
    return true;
}

void AReadyOrNotPlayerController::Server_OnLoadoutAction_Implementation(const FString& PlayerId, bool bLoadoutOpen) {
}

void AReadyOrNotPlayerController::Server_LoginAsAdmin_Implementation(const FString& Password) {
}
bool AReadyOrNotPlayerController::Server_LoginAsAdmin_Validate(const FString& Password) {
    return true;
}

void AReadyOrNotPlayerController::Server_LastInputType_Implementation(ECommonInputType InInputType) {
}

void AReadyOrNotPlayerController::Server_Equip_Implementation(const FString& ItemName) {
}
bool AReadyOrNotPlayerController::Server_Equip_Validate(const FString& ItemName) {
    return true;
}

void AReadyOrNotPlayerController::Server_EnablePersonnel_Implementation(int32 PersonnelNum, int32 MapPointNum) {
}
bool AReadyOrNotPlayerController::Server_EnablePersonnel_Validate(int32 PersonnelNum, int32 MapPointNum) {
    return true;
}

void AReadyOrNotPlayerController::Server_EnableDeployable_Implementation(int32 DeployableNum) {
}
bool AReadyOrNotPlayerController::Server_EnableDeployable_Validate(int32 DeployableNum) {
    return true;
}

void AReadyOrNotPlayerController::Server_DisablePersonnel_Implementation(int32 PersonnelNum) {
}
bool AReadyOrNotPlayerController::Server_DisablePersonnel_Validate(int32 PersonnelNum) {
    return true;
}

void AReadyOrNotPlayerController::Server_DisableDeployable_Implementation(int32 DeployableNum) {
}
bool AReadyOrNotPlayerController::Server_DisableDeployable_Validate(int32 DeployableNum) {
    return true;
}

void AReadyOrNotPlayerController::Server_BecomeVIP_Implementation() {
}
bool AReadyOrNotPlayerController::Server_BecomeVIP_Validate() {
    return true;
}

void AReadyOrNotPlayerController::Server_AdminRestartServer_Implementation() {
}
bool AReadyOrNotPlayerController::Server_AdminRestartServer_Validate() {
    return true;
}

void AReadyOrNotPlayerController::Server_AdminRemoveMapFromRotationByIndex_Implementation(int32 Idx) {
}
bool AReadyOrNotPlayerController::Server_AdminRemoveMapFromRotationByIndex_Validate(int32 Idx) {
    return true;
}

void AReadyOrNotPlayerController::Server_AdminRemoveMapFromRotation_Implementation(const FString& MapURL) {
}
bool AReadyOrNotPlayerController::Server_AdminRemoveMapFromRotation_Validate(const FString& MapURL) {
    return true;
}

void AReadyOrNotPlayerController::Server_AdminNextMap_Implementation() {
}
bool AReadyOrNotPlayerController::Server_AdminNextMap_Validate() {
    return true;
}

void AReadyOrNotPlayerController::Server_AdminKickPlayer_Implementation(APlayerState* KickingPlayerState, const FText& ReasonOveride) {
}
bool AReadyOrNotPlayerController::Server_AdminKickPlayer_Validate(APlayerState* KickingPlayerState, const FText& ReasonOveride) {
    return true;
}

void AReadyOrNotPlayerController::Server_AdminBanPlayer_Implementation(APlayerState* BanningPlayerState) {
}
bool AReadyOrNotPlayerController::Server_AdminBanPlayer_Validate(APlayerState* BanningPlayerState) {
    return true;
}

void AReadyOrNotPlayerController::Server_AdminAddMapToRotationAtIndex_Implementation(const FString& MapURL, int32 Idx) {
}
bool AReadyOrNotPlayerController::Server_AdminAddMapToRotationAtIndex_Validate(const FString& MapURL, int32 Idx) {
    return true;
}

void AReadyOrNotPlayerController::Server_AdminAddMapToRotation_Implementation(const FString& MapURL) {
}
bool AReadyOrNotPlayerController::Server_AdminAddMapToRotation_Validate(const FString& MapURL) {
    return true;
}

void AReadyOrNotPlayerController::Server_AddMarker_Implementation(const FPlanningMarker& Marker) {
}

void AReadyOrNotPlayerController::Server_AddLine_Implementation(const FPlanningLine& Line) {
}

void AReadyOrNotPlayerController::SendChatMessage(FRChatMessage ChatMessage) {
}

void AReadyOrNotPlayerController::SecureAllEvidence() const {
}

void AReadyOrNotPlayerController::SavePerformanceStats() {
}

bool AReadyOrNotPlayerController::SaveFileToUserCloud(const FString& FullPath) {
    return false;
}

void AReadyOrNotPlayerController::SaveChatMessage(FRChatMessage Message) {
}

void AReadyOrNotPlayerController::RosterInstantFinishStatus() {
}

void AReadyOrNotPlayerController::RetrieveChatLog(TArray<FRChatMessage>& OutMessages) {
}

void AReadyOrNotPlayerController::ResetKeybinds() {
}

void AReadyOrNotPlayerController::ResetDoorLockStateKnowledge() {
}

void AReadyOrNotPlayerController::ResetAI(float Range) {
}


void AReadyOrNotPlayerController::ReportAllSuspects() {
}

void AReadyOrNotPlayerController::ReportAllInstancedStaticMeshes() {
}

void AReadyOrNotPlayerController::ReportAllCivilians() {
}

void AReadyOrNotPlayerController::ReportAll(ETeamType Team) {
}

void AReadyOrNotPlayerController::ReplicateMapListIfAdmin() {
}

bool AReadyOrNotPlayerController::RemoveWidgetFromStack(const FString& WidgetName) {
    return false;
}

void AReadyOrNotPlayerController::RemoveWeaponSkin() {
}

void AReadyOrNotPlayerController::RemoveHUD() {
}

void AReadyOrNotPlayerController::RemoveCharacterSkin() {
}

void AReadyOrNotPlayerController::ReleaseVIP() {
}

void AReadyOrNotPlayerController::ReadyUp_Failsafe() {
}

void AReadyOrNotPlayerController::ReadyUp() {
}

void AReadyOrNotPlayerController::PS5ResetAllActiveActivities() {
}

void AReadyOrNotPlayerController::PS5ActivityStart(FString& Activity) {
}

void AReadyOrNotPlayerController::PS5ActivitySetAvailable(FString& Activity, bool bAvailable) {
}

void AReadyOrNotPlayerController::PS5ActivityEnd(FString& Activity, int32 Outcome) {
}

void AReadyOrNotPlayerController::PrintGPUBrand() {
}

void AReadyOrNotPlayerController::PrintAllSceneComponentWhoseOriginIsZero() {
}


void AReadyOrNotPlayerController::PopulateDebugStats() {
}

void AReadyOrNotPlayerController::PlayDeadAllEnemies() {
}

void AReadyOrNotPlayerController::PlayDamageTakenLightBarEffect() {
}

void AReadyOrNotPlayerController::PlayAnimationFromLookupTable(FName AnimationRowName) {
}

void AReadyOrNotPlayerController::PassMouseControlToValidWidget() {
}

void AReadyOrNotPlayerController::OptimizeWorld() {
}

void AReadyOrNotPlayerController::OnStreamedLevelLoadedRemovingLoadingScreen() {
}

void AReadyOrNotPlayerController::OnStreamedLevelLoadedExecuteOpen() {
}

void AReadyOrNotPlayerController::OnStreamedLevelLoadedComplete() {
}

void AReadyOrNotPlayerController::OnSessionJoinSuccess() {
}

void AReadyOrNotPlayerController::OnSessionJoinFailed() {
}


void AReadyOrNotPlayerController::OnRep_Maplist() {
}

void AReadyOrNotPlayerController::OnlyCastLocalPlayerDynamicShadow() {
}

void AReadyOrNotPlayerController::OnLocallyFiredProjectile(ABulletProjectile* Projectile, int32 ProjectileIdentifier) {
}

void AReadyOrNotPlayerController::OnLevelOpen() {
}

void AReadyOrNotPlayerController::NotifyRespawnTime_Implementation(float RespawnTime) {
}

void AReadyOrNotPlayerController::Multicast_SetPersonnelAtPoint_Implementation(int32 PersonnelNum, int32 MapPointNum) {
}

void AReadyOrNotPlayerController::Multicast_RemovePersonnelAtPoint_Implementation(int32 PersonnelNum) {
}

void AReadyOrNotPlayerController::Multicast_ForcePlanningRefresh_Implementation() {
}

void AReadyOrNotPlayerController::MakeCrash() {
}

void AReadyOrNotPlayerController::LogTransactions() {
}

void AReadyOrNotPlayerController::LogStat(const FString& StatID) {
}

void AReadyOrNotPlayerController::LogGlobalStat(const FString& StatID) {
}

void AReadyOrNotPlayerController::LockAllDoors() {
}

void AReadyOrNotPlayerController::LockAllAchievements() {
}

void AReadyOrNotPlayerController::LockAchievement(const FString& AchievementId) {
}

void AReadyOrNotPlayerController::KnockoutAllEnemies() {
}

void AReadyOrNotPlayerController::KillSWATTeam() {
}

void AReadyOrNotPlayerController::KillAllSuspects() {
}

void AReadyOrNotPlayerController::KillAllCivilians() {
}

void AReadyOrNotPlayerController::KillAll(ETeamType TargetTeam) {
}

void AReadyOrNotPlayerController::Kill(float Time) {
}

void AReadyOrNotPlayerController::JoinVoiceLobby_Implementation(const FString& InLobbyId) {
}

bool AReadyOrNotPlayerController::IsOverlayHudVisible() const {
    return false;
}

bool AReadyOrNotPlayerController::IsConsoleTarget() {
    return false;
}

bool AReadyOrNotPlayerController::IsCameraFading() {
    return false;
}

void AReadyOrNotPlayerController::InternalSaveStats() {
}

void AReadyOrNotPlayerController::HideSpectatorHUD() {
}

void AReadyOrNotPlayerController::HideHUD() {
}

void AReadyOrNotPlayerController::HideAllWeaponAttachments() {
}

void AReadyOrNotPlayerController::HideAllSmallItemMeshes() {
}

void AReadyOrNotPlayerController::HideAllItemMeshes() {
}

void AReadyOrNotPlayerController::GiveSWATRam() {
}

void AReadyOrNotPlayerController::GibAllComponents() {
}

EVoteState AReadyOrNotPlayerController::GetVote() {
    return EVoteState::Undecided;
}

ETeamType AReadyOrNotPlayerController::GetTeamType() {
    return ETeamType::TT_NONE;
}

float AReadyOrNotPlayerController::GetRespawnTimeRemaining() {
    return 0.0f;
}

TArray<FString> AReadyOrNotPlayerController::GetReplicatedMapRotation() {
    return TArray<FString>();
}

FString AReadyOrNotPlayerController::GetPrefferredTeamUniqueNetIdOnConnection() {
    return TEXT("");
}

FString AReadyOrNotPlayerController::GetPasswordOnConnection() {
    return TEXT("");
}

void AReadyOrNotPlayerController::GetNetworkConnectionStatus(float& AvgLag, int32& OutLostPackets, int32& InLostPackets, int32& OutLostPacketPrcnt, int32& InLostPacketPrcnt) {
}

bool AReadyOrNotPlayerController::GetIsMotionControlsActive() {
    return false;
}

ECommonInputType AReadyOrNotPlayerController::GetInputType() {
    return ECommonInputType::MouseAndKeyboard;
}

bool AReadyOrNotPlayerController::GetGamepadPushToTalkEnabled() {
    return false;
}

void AReadyOrNotPlayerController::FreeVIP() {
}

void AReadyOrNotPlayerController::ForceEndingTags(FName Level) {
}

void AReadyOrNotPlayerController::ForceCompleteMissionGrade(const FString& OverrideGrade) {
}

void AReadyOrNotPlayerController::ForceCompleteMission(int32 OverrideScore) {
}

void AReadyOrNotPlayerController::ForceAllTakeHostages(float InTimeToSurrenderHostage) {
}

void AReadyOrNotPlayerController::FlushStats() {
}

void AReadyOrNotPlayerController::FlushDeadBodies() {
}

void AReadyOrNotPlayerController::ExecuteSweepTraceSinglePerfTest() {
}

void AReadyOrNotPlayerController::ExecuteSweepTraceMultiPerfTest() {
}

void AReadyOrNotPlayerController::ExecuteLineTracePerfTest() {
}

void AReadyOrNotPlayerController::EscapeMenu() {
}

void AReadyOrNotPlayerController::EquipAndDropEvidence() {
}

void AReadyOrNotPlayerController::Equip(const FString& ItemName) {
}

void AReadyOrNotPlayerController::EndVote_Implementation() {
}

void AReadyOrNotPlayerController::EnableWeaponFovShader() {
}

void AReadyOrNotPlayerController::EnableScopeAlignmentTool() {
}

void AReadyOrNotPlayerController::EnablePushToTalkGamepad() {
}

void AReadyOrNotPlayerController::EnablePlayerInput() {
}

void AReadyOrNotPlayerController::EnableAimAssistConfig() {
}

void AReadyOrNotPlayerController::DropAllSuspectWeapons() {
}

void AReadyOrNotPlayerController::DrawBlockingVolumes() {
}

void AReadyOrNotPlayerController::DisplayAllPlayingFMODEvents() {
}

void AReadyOrNotPlayerController::DisableWeaponFovShader() {
}

void AReadyOrNotPlayerController::DisableSkeletalMeshShadowCasting() {
}

void AReadyOrNotPlayerController::DisablePushToTalkGamepad() {
}

void AReadyOrNotPlayerController::DisableForceShowMouseCursor() {
}

void AReadyOrNotPlayerController::DisableAllMaterials() {
}

void AReadyOrNotPlayerController::DisableAllItemTicks() {
}

void AReadyOrNotPlayerController::DisableAllItemMaterials() {
}

int32 AReadyOrNotPlayerController::DevMenuUnlockAchievement(const FString& AchievementId) {
    return 0;
}

void AReadyOrNotPlayerController::DetonateExplosiveVests(float InTimer) {
}

void AReadyOrNotPlayerController::DestroySwatTeam() {
}

void AReadyOrNotPlayerController::DestroySwatInventoryItems() {
}

void AReadyOrNotPlayerController::DestroySwatControllers() {
}

void AReadyOrNotPlayerController::DestroySwatAnimation() {
}

void AReadyOrNotPlayerController::DestroyEverything() {
}

void AReadyOrNotPlayerController::DestroyAllWorldDynamicItems() {
}

void AReadyOrNotPlayerController::DestroyAllWidgets() {
}

void AReadyOrNotPlayerController::DestroyAllSuspects() {
}

void AReadyOrNotPlayerController::DestroyAllLights() {
}

void AReadyOrNotPlayerController::DestroyAllItems() {
}

void AReadyOrNotPlayerController::DestroyAllItemMeshes() {
}

void AReadyOrNotPlayerController::DestroyAllExceptClosestDoor() {
}

void AReadyOrNotPlayerController::DestroyAllExceptClosestCharacter() {
}

void AReadyOrNotPlayerController::DestroyAllDynamicLights() {
}

void AReadyOrNotPlayerController::DestroyAllDecals() {
}

void AReadyOrNotPlayerController::DestroyAllAI() {
}

void AReadyOrNotPlayerController::DestroyAllActorsOfName(const FString& Name) {
}

void AReadyOrNotPlayerController::DeleteAnyNonMeshComponents() {
}

UUserWidget* AReadyOrNotPlayerController::CreateWidgetForPlayer(const FString& WidgetName, bool bForceAddToWidgetStack, bool bIsEscapeKey) {
    return NULL;
}

void AReadyOrNotPlayerController::ConsoleSetMaxPlayers(int32 MaxPlayers) {
}

void AReadyOrNotPlayerController::ClientStartOnlineGame_Implementation() {
}

void AReadyOrNotPlayerController::ClientSpawned_Implementation() {
}

void AReadyOrNotPlayerController::ClientSetSpectatorCamera_Implementation(FVector CameraLocation, FRotator CameraRotation) {
}

void AReadyOrNotPlayerController::ClientSetNetSpeed_Implementation(int32 NewNetSpeed) {
}

void AReadyOrNotPlayerController::ClientReceiveHitData_Implementation(FWeaponHitStats Stats) {
}

void AReadyOrNotPlayerController::ClientJoinVoice_Implementation(const FString& OnlineSessionId, const int32& TeamNum) {
}

void AReadyOrNotPlayerController::ClientEndOnlineGame_Implementation() {
}

void AReadyOrNotPlayerController::Client_UpdateWorldTime_Implementation(float ServerTime, float SentClientTime) {
}

void AReadyOrNotPlayerController::Client_SetViewTargetWithBlend_Implementation(APawn* NewViewTarget) {
}

void AReadyOrNotPlayerController::Client_SetControlRotation_Implementation(FRotator NewControlRotation) {
}

void AReadyOrNotPlayerController::Client_SendChatMessage_Implementation(FRChatMessage ChatMessage) {
}

void AReadyOrNotPlayerController::Client_RemoveWidget_Implementation(TSubclassOf<UUserWidget> Widget) {
}

void AReadyOrNotPlayerController::Client_PostLogin_Implementation() {
}

void AReadyOrNotPlayerController::Client_OnProjectileValidation_Implementation(int32 ProjectileSeed, EServerValidationState Validation) {
}

void AReadyOrNotPlayerController::Client_LocalReadyStateChanged_Implementation(bool bReady) {
}

void AReadyOrNotPlayerController::Client_HideSpectatorHUD_Implementation() {
}

void AReadyOrNotPlayerController::Client_HideHUDWidgets_Implementation() {
}

void AReadyOrNotPlayerController::Client_GetStats_Implementation() {
}

void AReadyOrNotPlayerController::Client_DisableUIMouse_Implementation() {
}

void AReadyOrNotPlayerController::Client_CreateWidget_Implementation(const FString& WidgetName, bool bForceAddToWidgetStack, bool bIsEscapeKey) {
}

void AReadyOrNotPlayerController::Client_CreateSpectatorWidget_Implementation() {
}

void AReadyOrNotPlayerController::Client_CreateLoadingScreen_Implementation(const FString& Map, const FString& Mode, const FString& SessionName, bool bIsSeamlessTravel) {
}

void AReadyOrNotPlayerController::Client_ClearHUDWidgets_Implementation() {
}

void AReadyOrNotPlayerController::Client_ChangeInputMode_Implementation(bool bGameMode, bool bMouseCursorEnabled, UWidget* Widget) {
}

void AReadyOrNotPlayerController::ClearStat(const FString& StatID) {
}

void AReadyOrNotPlayerController::ClearAllStats() {
}

void AReadyOrNotPlayerController::ChangeInputMode(bool bGameMode, bool bMouseCursorEnabled, UWidget* Widget) {
}

bool AReadyOrNotPlayerController::CanSetSpawn(ETeamType Team, ESelectedSpawn NewSpawnPoint, bool bSameSpawn) {
    return false;
}

bool AReadyOrNotPlayerController::CanSetDepotTo(int32 NewDepot, bool bSameDepot) {
    return false;
}

bool AReadyOrNotPlayerController::CanEnablePersonnel(int32 PersonnelNum, int32 MapPointNum) {
    return false;
}

bool AReadyOrNotPlayerController::CanEnableDeployable(int32 DeployableNum) {
    return false;
}

bool AReadyOrNotPlayerController::CanDisablePersonnel(int32 PersonnelNum) {
    return false;
}

bool AReadyOrNotPlayerController::CanDisableDeployable(int32 DeployableNum) {
    return false;
}

void AReadyOrNotPlayerController::BP_ReturnToMenu(const FText& ReturnReason) {
}



void AReadyOrNotPlayerController::BeginVote_Implementation(const FString& Reason, const FString& Question, bool bCanVoteNo) {
}

void AReadyOrNotPlayerController::ArrestOne() {
}

void AReadyOrNotPlayerController::ArrestAllSuspects() {
}

void AReadyOrNotPlayerController::ArrestAllCivilians() {
}

void AReadyOrNotPlayerController::ArrestAllButOneSuspect() {
}

void AReadyOrNotPlayerController::ArrestAllButOneCivilian() {
}

void AReadyOrNotPlayerController::ArrestAllButOne(ETeamType TargetTeam) {
}

void AReadyOrNotPlayerController::ArrestAll(ETeamType TargetTeam) {
}

void AReadyOrNotPlayerController::ApplyWeaponSkin(const FString& SkinName) {
}

void AReadyOrNotPlayerController::ApplyCharacterSkin(const FString& SkinName) {
}

void AReadyOrNotPlayerController::AIStopHide() {
}

void AReadyOrNotPlayerController::AIHide() {
}

void AReadyOrNotPlayerController::AIEquipSecondary() {
}

void AReadyOrNotPlayerController::AIEquipPrimary() {
}


void AReadyOrNotPlayerController::AbortCover() {
}

void AReadyOrNotPlayerController::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AReadyOrNotPlayerController, bClientModded);
    DOREPLIFETIME(AReadyOrNotPlayerController, ReplicatedMapList);
    DOREPLIFETIME(AReadyOrNotPlayerController, MyVoteData);
    DOREPLIFETIME(AReadyOrNotPlayerController, LastInputType);
    DOREPLIFETIME(AReadyOrNotPlayerController, TennisPlayer);
}


