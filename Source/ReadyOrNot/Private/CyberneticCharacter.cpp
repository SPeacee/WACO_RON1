#include "CyberneticCharacter.h"
#include "MotionWarpingComponent.h"
#include "Net/UnrealNetwork.h"
#include "RoNMoveStyleComponent.h"
#include "ScoringComponent.h"

ACyberneticCharacter::ACyberneticCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HeadBones.AddDefaulted(4);
    this->UpperBody.AddDefaulted(2);
    this->LowerBody.AddDefaulted(4);
    this->R_Leg.AddDefaulted(5);
    this->L_Leg.AddDefaulted(5);
    this->L_Foot.AddDefaulted(2);
    this->R_Foot.AddDefaulted(2);
    this->L_Arm.AddDefaulted(8);
    this->R_Arm.AddDefaulted(8);
    this->L_Hand.AddDefaulted(24);
    this->R_Hand.AddDefaulted(24);
    this->ClosestPawn = NULL;
    this->VisibleSwatPercentage = 0.00f;
    this->VisibleSwatCount = 0;
    this->VisibleSquadMembersCount = 0;
    this->MoveStyle = CreateDefaultSubobject<URoNMoveStyleComponent>(TEXT("MoveStyle"));
    this->LastPlayedStunAnimMontage = NULL;
    this->ForceComplianceStrength = 0.00f;
    this->ActiveCoverDirection = ECoverDirection::Left;
    this->ActiveCoverAimType = ECoverAimType::LeftOrRight;
    this->ActiveCoverFireType = ECoverFireType::None;
    this->ActiveCoverFirePose = NULL;
    this->ActiveCoverIdlePose = NULL;
    this->CurrentWallHoleTraversalInUse = NULL;
    this->LastWallHoleTraversalUsed = NULL;
    this->bIsMoving = false;
    this->LastEquippedBreachItem = NULL;
    this->NoBuenoTextRender = NULL;
    this->AbuseCount = 0;
    this->CivilianCowerActivityDuration = 10.00f;
    this->FactionManager = NULL;
    this->SquadManager = NULL;
    this->SpawnedFromSpawner = NULL;
    this->bCanRoam = false;
    this->CombatState = ECombatState::CS_Unaware;
    this->RecentMeleeVictim = NULL;
    this->PendingMeleeTarget = NULL;
    this->bHasEverShot = false;
    this->PendingThrownItem = NULL;
    this->SuppressionAmount = 0.00f;
    this->BeingRestrainedBy = NULL;
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->Archetype = NULL;
    this->DefaultSuspectArchetype = NULL;
    this->DefaultCivilianArchetype = NULL;
    this->Rep_FocalActor = NULL;
    this->bHasLOSToFocalPoint = false;
    this->bHeardYellFromOfficer = false;
    this->TimeSinceHeardOfficerYell = 340282346638528859811704183484516925440.00f;
    this->TimeSinceLastAggressiveForce = 999999.00f;
    this->ArrestedTime = 0.00f;
    this->bFemale = false;
    this->bChild = false;
    this->LastGetUpMontage = NULL;
    this->bRecoveringFromRagdoll = false;
    this->bIsKnockedOut = false;
    this->bIsPlayingDead = false;
    this->TimeHiding = 0.00f;
    this->TimePlayingDead = 340282346638528859811704183484516925440.00f;
    this->TimeSinceLastPlayDead = 340282346638528859811704183484516925440.00f;
    this->TimeSinceAtLastCoverLandmark = 340282346638528859811704183484516925440.00f;
    this->TimeSinceLastSeenCharacterWhilstHiding = 340282346638528859811704183484516925440.00f;
    this->TimeSinceSeenCharacterNotLookingWhilstHiding = 340282346638528859811704183484516925440.00f;
    this->bHasEverSeenCharacterWhilstHiding = false;
    this->CharacterSeenWhilstHiding = NULL;
    this->Unarmed_Calm_AD = NULL;
    this->Unarmed_Sr_AD = NULL;
    this->Unarmed_Ar_AD = NULL;
    this->Unarmed_Ar_Crouch_AD = NULL;
    this->Unarmed_Alert_AD = NULL;
    this->Rifle_AD = NULL;
    this->Pistol_AD = NULL;
    this->Pistol_OneHanded_AD = NULL;
    this->AvoidingCharacter = NULL;
    this->Stress = 0.00f;
    this->StartingStress = 0.00f;
    this->TimeSinceLastShot = 340282346638528859811704183484516925440.00f;
    this->TimeSinceArrest = 0.00f;
    this->bHasPlayedSurrenderAnim = false;
    this->bIsFakeSurrender = false;
    this->bHasEverFakeSurrendered = false;
    this->bFinishedEquippingLoadout = false;
    this->bFinishedEquippingArmour = false;
    this->bForceFiringEnabled = false;
    this->bAimingAtTarget = false;
    this->bHasEverAimedAtTarget = false;
    this->bIsFleeing = false;
    this->bIsExitingLandmark = false;
    this->bDrawingWeapon = false;
    this->bPickingUpWeapon = false;
    this->bHasDamagedSWATTeam = false;
    this->bHitScannedFriendly = false;
    this->bDiedWhilstTraversingHole = false;
    this->bDiedWhilstHiding = false;
    this->bTriedToMoveToExit = false;
    this->bIsRaisingWeapon = false;
    this->bIsLoweringWeapon = false;
    this->DrawingWeaponTime = 0.00f;
    this->PickingUpWeaponTime = 0.00f;
    this->RaisingWeaponTime = 0.00f;
    this->LoweringWeaponTime = 0.00f;
    this->HostageMasterIdleLoop = NULL;
    this->HostageSlaveIdleLoop = NULL;
    this->TakenHostageBy = NULL;
    this->TimeSurrendered = 0.00f;
    this->bIsComplying = false;
    this->bIsWaiting = false;
    this->PepperSprayAbuseLevel = 0.00f;
    this->TimeSinceLastTasered = 0.00f;
    this->TimesTasered = 0;
    this->bCanBeEscorted = false;
    this->HesitationTime = 0.00f;
    this->FocalPointInterpSpeed = 1.50f;
    this->FocalPointInterpCurve = EAlphaBlendOption::ExpOut;
    this->AimOffsetInterpCurve = EAlphaBlendOption::Linear;
    this->FocusTurnSpeed = 10.00f;
    this->TurnDegreesPerSecond = 80.00f;
    this->ActorRotationInterpStandingSpeed = 5.00f;
    this->ActorRotationInterpMovingSpeed = 7.00f;
    this->AimOffsetInterpSpeed = 8.00f;
    this->EscapeGasQuery = NULL;
    this->LastUsedCombatMoveZone = NULL;
    this->ZoneTransitionState = ECurrentZoneTransitionState::None;
    this->DebugAISelectionWidget = NULL;
    this->bIsBlockingRaiseLowerWpAnimsActive = false;
    this->bIsPlayingSurrenderAnim = false;
    this->CurrentSurrenderAnim = NULL;
    this->MotionWarpingComponent = CreateDefaultSubobject<UMotionWarpingComponent>(TEXT("MotionWarpingComponent"));
    this->DefaultStunBlendoutTime = 0.35f;
    this->bStunMontageAnimationActiveOrBlending = false;
    this->CurrentCoverLandmarkInUse = NULL;
    this->LastCoverLandmarkUsed = NULL;
}

bool ACyberneticCharacter::WasRecentlyYelledAt(const float Seconds) const {
    return false;
}

void ACyberneticCharacter::UpdateBannedInteractionItems() {
}

bool ACyberneticCharacter::SurrenderExit(ESurrenderExitType ExitType, FVector FocalPoint) {
    return false;
}

void ACyberneticCharacter::Surrender() {
}

void ACyberneticCharacter::StopPlayingDead() {
}

void ACyberneticCharacter::StopBlockingRaiseLowerWpAnims() {
}

void ACyberneticCharacter::StartBlockingRaiseLowerWpAnims(float TimeBlockingSwitch) {
}

void ACyberneticCharacter::SetConfigValues() {
}

void ACyberneticCharacter::PlayShootingWeaponConversation() {
}

bool ACyberneticCharacter::PlayMontageWithFocalPoint(UAnimMontage* Montage, const FVector& FocalPoint) {
    return false;
}

UAnimMontage* ACyberneticCharacter::PlayMontageFromTableWithIndexWithFocalPoint(FName Animation, int32 Index, const FVector& FocalPoint) {
    return NULL;
}

UAnimMontage* ACyberneticCharacter::PlayMontageFromTableWithFocalPoint(FName Animation, const FVector& FocalPoint) {
    return NULL;
}

void ACyberneticCharacter::PlayDead(float Duration, const bool bPlayVO) {
}

void ACyberneticCharacter::PlayBarkOrStartConversation(const FString& SpeechRow, bool bHasSharedCooldown, float Cooldown) {
}

void ACyberneticCharacter::PlayActionVoiceline(FAIActionData& ActionData, bool bVoicelineCooldown) {
}

void ACyberneticCharacter::OnSurrenderMontageEnded(UAnimMontage* Montage, bool bInterrupted) {
}

void ACyberneticCharacter::OnSurrenderMontageBlendedOut(UAnimMontage* Montage, bool bInterrupted) {
}

void ACyberneticCharacter::OnStunMontageEnded(UAnimMontage* Montage, bool bInterrupted) {
}

void ACyberneticCharacter::OnSquadRoleAssigned(FGameplayTag RoleTag) {
}

void ACyberneticCharacter::OnRep_SimulatingAttachedStaticMeshes() {
}

void ACyberneticCharacter::OnRep_ReplicatedEscort() {
}

void ACyberneticCharacter::OnRep_OnCurrentCoverLandmarkInUseChanged(const ACoverLandmark* PreviousCoverLandmarkInUse) {
}

void ACyberneticCharacter::OnRep_IsPlayingDead() {
}

void ACyberneticCharacter::OnRep_CharacterMeshData() {
}

void ACyberneticCharacter::OnRep_AttachedSkeletalMeshData() {
}

void ACyberneticCharacter::OnRep_AttachedMeshData() {
}

void ACyberneticCharacter::OnOfficerShouted_Implementation(AReadyOrNotCharacter* Shouter, bool bLOS) {
}

void ACyberneticCharacter::OnGetupAfterRagdollComplete() {
}

void ACyberneticCharacter::Multicast_SendCharacterMeshData_Implementation(FCharacterMesh RPC_CharacterMeshData) {
}

void ACyberneticCharacter::Multicast_PlayArmourHitEffects_Implementation(ABaseArmour* Armour, FHitResult Hit, AController* HitInstigator) {
}

void ACyberneticCharacter::Knockout(float Duration, bool bPlayVO) {
}

bool ACyberneticCharacter::IsWearingHeadArmor() const {
    return false;
}

bool ACyberneticCharacter::IsWearingExplosiveVest() const {
    return false;
}

bool ACyberneticCharacter::IsUnjustifiedUseOfForce(AReadyOrNotCharacter* Aggressor, ABaseItem* ForceWeapon, const UDamageType* ForceUsed) const {
    return false;
}

bool ACyberneticCharacter::IsTakingHostage() const {
    return false;
}

bool ACyberneticCharacter::IsTakingCoverAtLandmark() const {
    return false;
}

bool ACyberneticCharacter::IsTakingCover() const {
    return false;
}

bool ACyberneticCharacter::IsSameSquad(ACyberneticCharacter* OtherAI) const {
    return false;
}

bool ACyberneticCharacter::IsSameFaction(ACyberneticCharacter* OtherAI) const {
    return false;
}

bool ACyberneticCharacter::IsRaisingWeapon() const {
    return false;
}

bool ACyberneticCharacter::IsPlayingStunAnimation() const {
    return false;
}

bool ACyberneticCharacter::IsPlayingDead() const {
    return false;
}

bool ACyberneticCharacter::IsMovingToLandmarkCover() const {
    return false;
}

bool ACyberneticCharacter::IsMovingToCover() const {
    return false;
}

bool ACyberneticCharacter::IsLoweringWeapon() const {
    return false;
}

bool ACyberneticCharacter::IsHiding() const {
    return false;
}

bool ACyberneticCharacter::IsHesitatingFor(const float Seconds) const {
    return false;
}

bool ACyberneticCharacter::IsHesitating() const {
    return false;
}

bool ACyberneticCharacter::IsFiringFromCover() const {
    return false;
}

bool ACyberneticCharacter::IsExplosiveVestBeingDisarmed() const {
    return false;
}

bool ACyberneticCharacter::IsExitingSurrender() const {
    return false;
}

bool ACyberneticCharacter::IsEndingHostageTake() const {
    return false;
}

bool ACyberneticCharacter::IsDamagedByLethal() const {
    return false;
}

bool ACyberneticCharacter::IsDamagedByLessLethal() const {
    return false;
}

bool ACyberneticCharacter::IsComplyingOrFakeComplying() const {
    return false;
}

bool ACyberneticCharacter::IsComplying() const {
    return false;
}

bool ACyberneticCharacter::IsBeingTakenHostage() const {
    return false;
}

bool ACyberneticCharacter::IsBeginningHostageTake() const {
    return false;
}

bool ACyberneticCharacter::IsArrestCapable(APlayerCharacter* PlayerCharacter) const {
    return false;
}

bool ACyberneticCharacter::IsActiveForCombat() const {
    return false;
}

void ACyberneticCharacter::IncreaseStress(float Amount) {
}

bool ACyberneticCharacter::HasLineOfSightToCharacter(AReadyOrNotCharacter* InCharacter) const {
    return false;
}

bool ACyberneticCharacter::HasDamagedSWAT() const {
    return false;
}

float ACyberneticCharacter::GetVisibleSWATPercentage() const {
    return 0.0f;
}

bool ACyberneticCharacter::GetTimeSinceLastTookStunDamageOfType(EStunType StunType, float& TimeSinceTookStunDamage) const {
    return false;
}

bool ACyberneticCharacter::GetStunExposureTime(EStunType StunType, float& TimeExposed) {
    return false;
}

float ACyberneticCharacter::GetStressUntilWeaponRaise() {
    return 0.0f;
}

FRotator ACyberneticCharacter::GetLookAtRotation(float YawLimit, float PitchLimit) const {
    return FRotator{};
}

bool ACyberneticCharacter::GetIsSurrenderAnimPlaying() {
    return false;
}

float ACyberneticCharacter::GetHesitationTime() const {
    return 0.0f;
}

FVector ACyberneticCharacter::GetFocalPoint() const {
    return FVector{};
}

TArray<FDebugData> ACyberneticCharacter::GetDebugInfoOnROE() const {
    return TArray<FDebugData>();
}

ACyberneticController* ACyberneticCharacter::GetCyberneticsController() const {
    return NULL;
}

float ACyberneticCharacter::GetCurrentSurrenderAnimPosition() {
    return 0.0f;
}

ABaseArmour* ACyberneticCharacter::GetArmour() const {
    return NULL;
}

UAIArchetypeData* ACyberneticCharacter::GetAIArchetype() const {
    return NULL;
}

void ACyberneticCharacter::ForceFireGun(float Chance) {
}

void ACyberneticCharacter::FakeSurrender(bool bIsMelee) {
}

void ACyberneticCharacter::DrawWeapon() {
}

ESurrenderExitType ACyberneticCharacter::DetermineSurrenderExitType() const {
    return ESurrenderExitType::None;
}

void ACyberneticCharacter::DecreaseStress(float Amount) {
}

bool ACyberneticCharacter::CanExitSurrender() const {
    return false;
}

bool ACyberneticCharacter::CanEverSuicide() const {
    return false;
}

void ACyberneticCharacter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ACyberneticCharacter, CurrentWallHoleTraversalInUse);
    DOREPLIFETIME(ACyberneticCharacter, LastWallHoleTraversalUsed);
    DOREPLIFETIME(ACyberneticCharacter, SimulatingAttachedStaticMeshes);
    DOREPLIFETIME(ACyberneticCharacter, AttachedMeshData);
    DOREPLIFETIME(ACyberneticCharacter, AttachedSkeletalMeshData);
    DOREPLIFETIME(ACyberneticCharacter, bIsMoving);
    DOREPLIFETIME(ACyberneticCharacter, Rep_CoverAnimState);
    DOREPLIFETIME(ACyberneticCharacter, Rep_HidingAnimState);
    DOREPLIFETIME(ACyberneticCharacter, Rep_HoleTraversalAnimState);
    DOREPLIFETIME(ACyberneticCharacter, CombatState);
    DOREPLIFETIME(ACyberneticCharacter, bHasEverShot);
    DOREPLIFETIME(ACyberneticCharacter, Rep_FocalPoint);
    DOREPLIFETIME(ACyberneticCharacter, Rep_HeadFocalPoint);
    DOREPLIFETIME(ACyberneticCharacter, Rep_FocalActor);
    DOREPLIFETIME(ACyberneticCharacter, bRecoveringFromRagdoll);
    DOREPLIFETIME(ACyberneticCharacter, bIsKnockedOut);
    DOREPLIFETIME(ACyberneticCharacter, bIsPlayingDead);
    DOREPLIFETIME(ACyberneticCharacter, bIsFakeSurrender);
    DOREPLIFETIME(ACyberneticCharacter, bHasEverFakeSurrendered);
    DOREPLIFETIME(ACyberneticCharacter, CharacterMeshData);
    DOREPLIFETIME(ACyberneticCharacter, bIsRaisingWeapon);
    DOREPLIFETIME(ACyberneticCharacter, bIsLoweringWeapon);
    DOREPLIFETIME(ACyberneticCharacter, CachedHitScanResult);
    DOREPLIFETIME(ACyberneticCharacter, Rep_WorldBuildingAnimState);
    DOREPLIFETIME(ACyberneticCharacter, Rep_TakeHostageAnimState);
    DOREPLIFETIME(ACyberneticCharacter, RagdollMeshLocation);
    DOREPLIFETIME(ACyberneticCharacter, RagdollMeshRotation);
    DOREPLIFETIME(ACyberneticCharacter, bCanBeEscorted);
    DOREPLIFETIME(ACyberneticCharacter, CurrentCoverLandmarkInUse);
    DOREPLIFETIME(ACyberneticCharacter, ReplicatedEscort);
    DOREPLIFETIME(ACyberneticCharacter, EscortContactPoints);
}


