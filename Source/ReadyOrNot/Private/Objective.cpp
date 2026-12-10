#include "Objective.h"
#include "Net/UnrealNetwork.h"
#include "ScoringComponent.h"
#include "Templates/SubclassOf.h"

AObjective::AObjective(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->ObjectiveCompleteAudio = NULL;
    this->ObjectiveFailedAudio = NULL;
    this->LockedToMode = ECOOPMode::CM_None;
    this->bFailureEndsMission = false;
    this->bHiddenObjective = false;
    this->bAllowCompletionWhileHidden = true;
    this->UnlockMethod = EHiddenObjectiveUnlockMethod::Unlock_None;
    this->UnlockingReportableClass = NULL;
    this->UnlockingObjectiveClass = NULL;
    this->bUnlockOnFailure = false;
    this->UnlockingReportable = NULL;
    this->UnlockingObjective = NULL;
    this->ObjectiveStatus = EObjectiveStatus::Objective_InProgress;
}


void AObjective::OnUnlockingReportableReported(AReportableActor* ReportableActor, AReadyOrNotCharacter* Reporter) {
}

void AObjective::OnUnlockingObjectiveUpdated(AObjective* Objective) {
}

void AObjective::OnRep_ObjectiveStatus() {
}

void AObjective::OnObjectiveFailed_Implementation() {
}

void AObjective::OnObjectiveCreated_Implementation() {
}

void AObjective::OnObjectiveCompleted_Implementation() {
}

void AObjective::ObjectiveFailed() {
}

void AObjective::ObjectiveCompleted() {
}

void AObjective::Multicast_UnlockObjective_Implementation() {
}

bool AObjective::IsObjectiveInProgress() const {
    return false;
}

bool AObjective::IsObjectiveFailed() const {
    return false;
}

bool AObjective::IsObjectiveCompleted() const {
    return false;
}

EObjectiveStatus AObjective::GetObjectiveStatus() const {
    return EObjectiveStatus::Objective_InProgress;
}

TArray<AObjective*> AObjective::GetObjectivesOfClass(const UObject* WorldContextObject, TSubclassOf<AObjective> ObjectiveClass) {
    return TArray<AObjective*>();
}

FText AObjective::GetFormattedName() {
    return FText::GetEmpty();
}

FText AObjective::GetFormattedDescription() {
    return FText::GetEmpty();
}

void AObjective::FailObjectivesOfClass(const UObject* WorldContextObject, TSubclassOf<AObjective> ObjectiveClass) {
}

void AObjective::CompleteObjectivesOfClass(const UObject* WorldContextObject, TSubclassOf<AObjective> ObjectiveClass) {
}

void AObjective::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AObjective, ObjectiveStatus);
}


