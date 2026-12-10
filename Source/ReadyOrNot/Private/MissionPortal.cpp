#include "MissionPortal.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"

AMissionPortal::AMissionPortal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->OverlappingClasses.AddDefaulted(1);
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->MissionSelect = NULL;
    this->Profile = NULL;
    this->CommanderProfile = NULL;
    this->MetaGameProfile = NULL;
    this->WhiteboardText = NULL;
    this->NumReadyPlayers = 0;
    this->NumPlayersInLobby = 0;
    this->InteractableComponent->SetupAttachment(RootComponent);
}

void AMissionPortal::SetSelectedMode(FName InMode) {
}

void AMissionPortal::SetSelectedMission(const FString& InMissionURL) {
}

void AMissionPortal::SetSelectedEntryPoint(FName EntryPoint) {
}

void AMissionPortal::SetDifficulty(FGameplayTag Difficulty) {
}

void AMissionPortal::OnRep_ReadiedPlayersChange() {
}

void AMissionPortal::OnRep_PlayersInLobbyChange() {
}

void AMissionPortal::OnRep_MissionURL() {
}

void AMissionPortal::OnRep_MissionDifficulty() {
}

void AMissionPortal::OnPlayerReadyChange(AReadyOrNotPlayerController* ReadyOrNotPlayerController, bool bReady) {
}

void AMissionPortal::OnPlayerJoinedLobby(AReadyOrNotPlayerController* PlayerController) {
}

void AMissionPortal::OnMissionSelected() {
}

void AMissionPortal::OnMissionBuilderUIRefresh(bool bFinishedModyfing) {
}

void AMissionPortal::Multicast_SetTimer_Implementation(bool bEnabled, float SetTime) {
}

bool AMissionPortal::IsMissionStarting(bool& bStarting, float& Countdown) {
    return false;
}

bool AMissionPortal::IsLevelUnlocked(const FString& InUrl, bool& OutIsUnlocked, float& OutScoreRequired, FString& OutLockedUrl) {
    return false;
}

bool AMissionPortal::IsGameModeSelectable(ECOOPMode InMode) {
    return false;
}

bool AMissionPortal::IsCMBHostFinishedModifying() const {
    return false;
}

bool AMissionPortal::GetSelectedModeName(FString& OutName) {
    return false;
}

bool AMissionPortal::GetSelectedMode(FString& OutMode) {
    return false;
}

void AMissionPortal::GetSelectedMission(FString& OutMissionURL) {
}

bool AMissionPortal::GetPlayersReady(int32& Ready, int32& Total) {
    return false;
}

bool AMissionPortal::DoesLevelExistInBuild(const FString& InUrl) {
    return false;
}

void AMissionPortal::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AMissionPortal, MissionURL);
    DOREPLIFETIME(AMissionPortal, ModeURL);
    DOREPLIFETIME(AMissionPortal, MissionDifficulty);
    DOREPLIFETIME(AMissionPortal, SelectedEntryPoint);
    DOREPLIFETIME(AMissionPortal, NumReadyPlayers);
    DOREPLIFETIME(AMissionPortal, NumPlayersInLobby);
}


