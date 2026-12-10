#include "BaseActivity.h"
#include "ActivityFiniteStateMachine.h"
#include "Templates/SubclassOf.h"

UBaseActivity::UBaseActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__BaseActivity"));
    this->MaxActivityTime = 0.00f;
    this->bSuccessOnMaxActivityTimeReached = true;
    this->ActivityStartDelay = 0.00f;
    this->bNoResetDataOnFinish = false;
    this->MoveAcceptanceRadius = 10.00f;
    this->OverrideMoveAcceptanceRadius = 10.00f;
    this->GlobalCooldown = 0.00f;
    this->bGlobalCooldownRandomRange = false;
    this->bIsProgressActivity = false;
    this->bFinishActivityWhenOverriden = false;
    this->bAbortMoveWhenActivityFinished = true;
    this->bAbortMoveWhenActivityOverriden = true;
    this->bAbortActivityIfCannotReachLocation = true;
    this->bAbortActivityIfProjectedLocationFailed = false;
    this->bAbortIfTrackingEnemy = false;
    this->bPauseIfTrackingEnemy = false;
    this->bPauseIfRecentlyInCombat = false;
    this->RecentCombatTimeThreshold = 5.00f;
    this->bAllowWhileArrested = false;
    this->bNoMoveActivity = false;
    this->bIsSquadsRoleActivity = false;
    this->bResetStateMachineWhenActivityResumed = true;
    this->bAllowPartialMove = false;
    this->bAllowRePathOnInvalidation = true;
    this->bAbortIfNotMovingForAWhile = true;
    this->bAlwaysRequestMove = false;
    this->bAbortIfSurrendered = false;
    this->bRecalculatePathOnBlocked = false;
    this->bSkipDoorMoveOverrideWhenIrrelevant = false;
    this->ElapsedActivityTime = 0.00f;
    this->TimeNotMoving = 0.00f;
    this->ProgressState = FText::FromString(TEXT("In Progress"));
    this->TimeSinceLastAsyncMove = 999.00f;
    this->ActivityStatus = EActivityStatus::Uninitialized;
    this->bSearchingPath = false;
    this->bLastRequestedLocationWaitingForRepath = false;
    this->LastPathLength = 0.00f;
    this->OwningController = NULL;
    this->OwningCharacter = NULL;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__BaseActivity_StateMachine"));
}


bool UBaseActivity::ShouldForceStrafe() const {
    return false;
}

bool UBaseActivity::ShouldForceNoStrafe() const {
    return false;
}

void UBaseActivity::SetLocation(const FVector& NewLocation, bool bRequestMove, FVector CustomExtent) {
}

void UBaseActivity::ResetData() {
}



void UBaseActivity::OnKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void UBaseActivity::OnIncapacitated(AReadyOrNotCharacter* IncapacitatedCharacter, AReadyOrNotCharacter* InstigatorCharacter) {
}

bool UBaseActivity::IsSquadsRoleActivity() const {
    return false;
}

bool UBaseActivity::IsProgressActivity() const {
    return false;
}

bool UBaseActivity::IsNoMoveActivity() const {
    return false;
}

bool UBaseActivity::IsActivityPaused() const {
    return false;
}

bool UBaseActivity::IsActivityInitialized() const {
    return false;
}

bool UBaseActivity::IsActivityComplete() const {
    return false;
}

bool UBaseActivity::HasStartedActivity() const {
    return false;
}

bool UBaseActivity::HasReachedLocation_Custom(const FVector& CustomLocation, float Tolerance) const {
    return false;
}

bool UBaseActivity::HasReachedLocation(float Tolerance) const {
    return false;
}

FText UBaseActivity::GetProgressState() const {
    return FText::GetEmpty();
}

ACyberneticController* UBaseActivity::GetOwningController() const {
    return NULL;
}

FName UBaseActivity::GetMoveStyleOverride_Implementation() const {
    return NAME_None;
}

FVector UBaseActivity::GetLocation() const {
    return FVector{};
}

ACyberneticCharacter* UBaseActivity::GetCharacter() const {
    return NULL;
}

EActivityStatus UBaseActivity::GetActivityStatus() const {
    return EActivityStatus::Uninitialized;
}

float UBaseActivity::GetActiveStateUptime() const {
    return 0.0f;
}

FString UBaseActivity::GetActiveStateName() const {
    return TEXT("");
}

int32 UBaseActivity::GetActiveStateID() const {
    return 0;
}


void UBaseActivity::EquipWeapon() {
}

void UBaseActivity::EquipSpecificItem(ABaseItem* Item) {
}

void UBaseActivity::EquipItemOfClass(TSubclassOf<ABaseItem> InItemClass) {
}

void UBaseActivity::EquipItem(EItemCategory InItemCategory) {
}

bool UBaseActivity::CanOverrideActivity() const {
    return false;
}

bool UBaseActivity::CanBePushed() const {
    return false;
}

bool UBaseActivity::AllowLocationOverride() const {
    return false;
}


