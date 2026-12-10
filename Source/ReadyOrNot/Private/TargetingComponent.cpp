#include "TargetingComponent.h"

UTargetingComponent::UTargetingComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MontageFocalAnim = NULL;
    this->CustomFocusActor = NULL;
    this->CurrentInterestZone = NULL;
    this->Threat = 0.00f;
    this->Tension = 0.00f;
    this->ThreatLookPoint = NULL;
    this->TrackingType = ETargetingCompTracking::TCT_None;
    this->New_TimeSinceLastSeenCharacter = -1.00f;
    this->New_TimeSinceLastSeenEnemy = -1.00f;
    this->New_TimeSinceLastSeenNeutral = -1.00f;
    this->New_TimeSinceLastSeenFriendly = -1.00f;
    this->TimeSinceLastSeenTarget = 340282346638528859811704183484516925440.00f;
    this->TimeSinceLastSeenEnemy = 340282346638528859811704183484516925440.00f;
    this->TimeSinceLastSeenNeutral = 340282346638528859811704183484516925440.00f;
    this->TimeSinceLastSeenFriendly = 340282346638528859811704183484516925440.00f;
    this->PreviousTimeNotSeenTarget = 340282346638528859811704183484516925440.00f;
    this->PreviousTimeNotSeenEnemy = 340282346638528859811704183484516925440.00f;
    this->PreviousTimeNotSeenFriendly = 340282346638528859811704183484516925440.00f;
    this->PreviousTimeNotSeenNeutral = 340282346638528859811704183484516925440.00f;
    this->TimeTrackingTarget = 0.00f;
    this->TimeTrackingEnemy = 0.00f;
    this->TimeTrackingNeutral = 0.00f;
    this->TimeTrackingFriendly = 0.00f;
    this->TimeSinceLastFriendlyDeath = 86400.00f;
    this->TimeSinceLastFriendlyTookDamage = 86400.00f;
    this->TimeSinceLastFriendlyStunned = 86400.00f;
    this->TimeSinceLastEnemyDeath = 86400.00f;
    this->TimeSinceLastEnemyTookDamage = 86400.00f;
    this->TimeSinceLastEnemyStunned = 86400.00f;
    this->EngagementTimeUntilReachedLastBoneZone = 4.00f;
    this->BoneRetargetingRate = 1.00f;
    this->TimeSinceLastBoneRetarget = 0.00f;
    this->LastKnownTrackingTime = 0.00f;
    this->bHasLOSToTarget = false;
    this->bCanSeeTarget = false;
    this->bHasLOSToLastTarget = false;
    this->bCanSeeLastTarget = false;
    this->bHasLOSToLastKnownTargetPosition = false;
    this->CurrentBoneTargetZoneIndex = 0;
    this->PreviousBoneTargetZoneIndex = 0;
    this->SmokeGrenadeBetweenTarget = NULL;
    this->ExposureFromEnemy = 0.00f;
    this->EnemyExposureFromUs = 0.00f;
    this->RequiredTimeTrackingTarget = 1.00f;
    this->TimeTrackingHead = 0.00f;
    this->TrackedTarget = NULL;
    this->LastTrackedTarget = NULL;
    this->LastKnownEnemy = NULL;
    this->LastTrackedDoor = NULL;
    this->TimeSinceLastHeardNoiseStimulus = 0.00f;
    this->LastThreatAwarenessActor = NULL;
    this->bSearchingPathAwareness = false;
    this->TimeSinceGotLastThreatAwarenessActor = 0.00f;
    this->TimeUntilFinishedCheckingThreat = 0.00f;
    this->NearestThreat = NULL;
    this->NearestExtremeThreat = NULL;
}

void UTargetingComponent::SetLastTrackedTarget(AReadyOrNotCharacter* Target) {
}

void UTargetingComponent::OnTrackedTargetStartedReloading(APlayerCharacter* Character) {
}

void UTargetingComponent::OnTrackedTargetKilled(AReadyOrNotCharacter* Instigator, AReadyOrNotCharacter* KilledCharacter) {
}

void UTargetingComponent::OnTrackedTargetIncapacitated(AReadyOrNotCharacter* IncapacitatedCharacter, AReadyOrNotCharacter* InstigatorCharacter) {
}

void UTargetingComponent::OnTrackedTargetExitedSurrender(ACyberneticCharacter* Character, ESurrenderExitType ExitType) {
}

bool UTargetingComponent::New_HasEverSeenNeutral() const {
    return false;
}

bool UTargetingComponent::New_HasEverSeenFriendly() const {
    return false;
}

bool UTargetingComponent::New_HasEverSeenEnemy() const {
    return false;
}

bool UTargetingComponent::New_HasEverSeenCharacter() const {
    return false;
}

float UTargetingComponent::New_GetTimeSinceLastSeenNeutral() const {
    return 0.0f;
}

float UTargetingComponent::New_GetTimeSinceLastSeenFriendly() const {
    return 0.0f;
}

float UTargetingComponent::New_GetTimeSinceLastSeenEnemy() const {
    return 0.0f;
}

float UTargetingComponent::New_GetTimeSinceLastSeenCharacter() const {
    return 0.0f;
}

bool UTargetingComponent::IsTrackingMontagePosition() const {
    return false;
}

bool UTargetingComponent::IsTrackedInKnownNeutrals(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool UTargetingComponent::IsTrackedInKnownFriendlies(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool UTargetingComponent::IsTrackedInKnownEnemies(AReadyOrNotCharacter* PlayerCharacter) const {
    return false;
}

bool UTargetingComponent::IsTrackedByKnownFriendly(AReadyOrNotCharacter* Target) {
    return false;
}

bool UTargetingComponent::IsLookingAtFocalPoint(float Tolerance) {
    return false;
}

bool UTargetingComponent::HasTargetOfType(const TArray<TEnumAsByte<ETargetType>>& TargetType, bool bAllowLastTrackedTarget) const {
    return false;
}

bool UTargetingComponent::HasSeenCharacterFor(AReadyOrNotCharacter* InCharacter, float Seconds) const {
    return false;
}

bool UTargetingComponent::HasLineOfSightToTrackedTarget() const {
    return false;
}

bool UTargetingComponent::HasLineOfSightToLastTrackedTarget() const {
    return false;
}

bool UTargetingComponent::HasLineOfSightToLastKnownTargetPosition() const {
    return false;
}

int32 UTargetingComponent::GetVisibleKnownFriendlies() {
    return 0;
}

ETargetingCompTracking UTargetingComponent::GetTrackingType() const {
    return ETargetingCompTracking::TCT_None;
}

AReadyOrNotCharacter* UTargetingComponent::GetTrackedTarget() const {
    return NULL;
}

float UTargetingComponent::GetTimeTrackingTarget() const {
    return 0.0f;
}

float UTargetingComponent::GetTimeTrackingHead() const {
    return 0.0f;
}

float UTargetingComponent::GetTimeSinceLastSeenTarget() const {
    return 0.0f;
}

float UTargetingComponent::GetTimeSinceLastSeenNeutral() const {
    return 0.0f;
}

float UTargetingComponent::GetTimeSinceLastSeenFriendly() const {
    return 0.0f;
}

float UTargetingComponent::GetTimeSinceLastSeenEnemy() const {
    return 0.0f;
}

FName UTargetingComponent::GetTargetedBone() const {
    return NAME_None;
}

float UTargetingComponent::GetRequiredTrackingTime() const {
    return 0.0f;
}

AThreatAwarenessActor* UTargetingComponent::GetNearestThreat() const {
    return NULL;
}

AThreatAwarenessActor* UTargetingComponent::GetNearestExtremeThreat() const {
    return NULL;
}

AReadyOrNotCharacter* UTargetingComponent::GetLastTrackedTarget() const {
    return NULL;
}

FVector UTargetingComponent::GetLastSeenKnownEnemyFrom() const {
    return FVector{};
}

TArray<FName> UTargetingComponent::GetLastNoisesTags() {
    return TArray<FName>();
}

FExposedToNoise UTargetingComponent::GetLastNoiseByTag(FName Tag) {
    return FExposedToNoise{};
}

float UTargetingComponent::GetLastKnownTrackingTimeConfig() const {
    return 0.0f;
}

FVector UTargetingComponent::GetLastKnownEnemyPosition() const {
    return FVector{};
}

AReadyOrNotCharacter* UTargetingComponent::GetLastKnownEnemy() const {
    return NULL;
}

FVector UTargetingComponent::GetLastHeardNoiseLocation() const {
    return FVector{};
}

FVector UTargetingComponent::GetLastHeardAggressiveNoiseLocation() const {
    return FVector{};
}

int32 UTargetingComponent::GetKnownFriendlyCount() const {
    return 0;
}

void UTargetingComponent::ConfigureBoneTargetZones() {
}

bool UTargetingComponent::CanSeeTrackedTarget() const {
    return false;
}

bool UTargetingComponent::CanSeeLastTrackedTarget() const {
    return false;
}

bool UTargetingComponent::CanCharacterBeSeen(AReadyOrNotCharacter* InCharacter) const {
    return false;
}

bool UTargetingComponent::CanActorBeSeen(AActor* InActor) const {
    return false;
}

bool UTargetingComponent::AnyAITrackingMe() const {
    return false;
}

void UTargetingComponent::AddKnownNeutral(AReadyOrNotCharacter* Neutral) {
}

void UTargetingComponent::AddKnownFriendly(AReadyOrNotCharacter* Friendly) {
}

void UTargetingComponent::AddKnownEnemy(AReadyOrNotCharacter* Enemy, bool bForce) {
}

void UTargetingComponent::AddCharacterToSeenMap(AReadyOrNotCharacter* InCharacter) {
}


