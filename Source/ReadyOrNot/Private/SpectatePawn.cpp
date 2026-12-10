#include "SpectatePawn.h"
#include "Camera/CameraComponent.h"
#include "Net/UnrealNetwork.h"

ASpectatePawn::ASpectatePawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PawnCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("PawnCamera"));
    this->bDeadSpectatePawn = false;
    this->bBlendWithViewTarget = false;
    this->bPendingCenterprint = false;
    this->PendingCenterprintDuration = 3.00f;
    this->PendingCenterprintOther = NULL;
    this->HeadcamMaterial = NULL;
    this->HeadcamMaterialInstance = NULL;
    this->SpectatorHUD = NULL;
    this->bShouldShowViewTargetHUD = false;
    this->CurrentViewTarget = NULL;
    this->bHideWidgets = false;
    this->Killer = NULL;
    this->KilledCharacter = NULL;
    this->PawnCamera->SetupAttachment(RootComponent);
}

void ASpectatePawn::SpectatePreviousPlayer() {
}

void ASpectatePawn::SpectateNextPlayer() {
}

void ASpectatePawn::SetViewTarget(AReadyOrNotCharacter* InCharacter) {
}

void ASpectatePawn::OnTeamChatPressed_Implementation() {
}

void ASpectatePawn::OnSpectatedActorEndPlay(AActor* Actor, TEnumAsByte<EEndPlayReason::Type> EndPlayReason) {
}

void ASpectatePawn::OnChatPressed_Implementation() {
}

ETeamType ASpectatePawn::GetTeam() const {
    return ETeamType::TT_NONE;
}

void ASpectatePawn::EscapeMenu() {
}

void ASpectatePawn::Client_ShowHUD_Implementation() {
}

void ASpectatePawn::CleanUpOldPlayer_Implementation() {
}

void ASpectatePawn::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ASpectatePawn, Killer);
    DOREPLIFETIME(ASpectatePawn, KilledCharacter);
}


