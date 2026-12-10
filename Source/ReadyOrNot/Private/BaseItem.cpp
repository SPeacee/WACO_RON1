#include "BaseItem.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "FMODAudioComponent.h"
#include "EvidenceComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"
#include "ScoringComponent.h"
#include "Templates/SubclassOf.h"

ABaseItem::ABaseItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bNetUseOwnerRelevancy = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->ItemClass = EItemClass::IC_NoClass;
    this->ItemType = EItemType::IT_None;
    this->CategoryFlags = 0;
    this->LoadoutPriority = 1;
    this->bShowInLoadout = true;
    this->bIsEmptyItem = false;
    this->ItemsPerSlot = 1;
    this->LookupTableIdx = TEXT("Default");
    this->ItemWeight = 0.00f;
    this->MovementSpeedMultiplier = 1.00f;
    this->HolsterPlayRate = 1.00f;
    this->DrawPlayRate = 1.00f;
    this->LeanOffset = 0.00f;
    this->bDisallowKicking = false;
    this->bFreelookEnabled = true;
    this->bCanADS = true;
    this->bUseLowReady = true;
    this->PushbackRangeOffset = 0.00f;
    this->LowReadyRangeOffset = 0.00f;
    this->bDisableTickWhenNotEquipped = true;
    this->bDisableKinematicPhysicsWhenEquipped = true;
    this->HudOutline = NULL;
    this->CameraBobScaleH = 0.00f;
    this->CameraBobScaleV = 0.00f;
    this->CameraBobSpeedScaleH = 0.00f;
    this->CameraBobSpeedScaleV = 0.00f;
    this->CameraBobAmplitudeBaseSpeed = 0.00f;
    this->CameraBobIntensitySprintScale = 0.00f;
    this->CameraBobAmplitudeWalkScale = 0.00f;
    this->CameraBobAmplitudeSprintScale = 0.00f;
    this->WeaponBobScaleH = 0.00f;
    this->WeaponBobScaleV = 0.00f;
    this->WeaponBobScaleInjured = 0.00f;
    this->WeaponBobSpeedScaleH = 0.00f;
    this->WeaponBobSpeedScaleV = 0.00f;
    this->WeaponBobSpeedScaleInjured = 0.00f;
    this->WeaponBobCrouchModifier = 0.00f;
    this->WeaponBobADSModifier = 0.00f;
    this->WeaponBobRotPitchScale = 0.00f;
    this->WeaponBobRotRollScale = 0.00f;
    this->WeaponBobRotPitchSpeed = 0.00f;
    this->WeaponBobRotRollSpeed = 0.00f;
    this->WeaponBobRotCrouchModifier = 0.00f;
    this->WeaponBobRotADSModifier = 0.00f;
    this->SceneComp = (USceneComponent*)RootComponent;
    this->ItemMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("ItemMesh"));
    this->InteractionBox = CreateDefaultSubobject<UBoxComponent>(TEXT("Interaction Box"));
    this->FMODAudioComp = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("FMODAudioPlayer"));
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->EvidenceComponent = CreateDefaultSubobject<UEvidenceComponent>(TEXT("Evidence Component"));
    this->PhysicsImpact = NULL;
    this->ThrownItemClass = NULL;
    this->bAttachOnDrawComplete = false;
    this->Rep_CustomItemMeshFromAttachment = NULL;
    this->Skin = NULL;
    this->bInInventory = false;
    this->bShouldTickAnimBPWhenNotEquipped = false;
    this->TargetWorldScaleInterpSpeed = 0.00f;
    this->bIsClearable = false;
    this->bHasBeenCleared = false;
    this->bTaserDamageBlocked = false;
    this->MasterPoseRep = NULL;
    this->bShowStaticMeshOnBody = true;
    this->bCanReloadSameMagazine = false;
    this->LastReloadAnim_3P = NULL;
    this->QuickLeanMultiplier = 300.00f;
    this->FreeLeanMultiplier = 150.00f;
    this->WeaponType = EWeaponType::WT_Special;
    this->bDisableMeshspaceMovement = false;
    this->InertiaDragAimRotation = 1.00f;
    this->InertiaDragAimLocation = 1.00f;
    this->InertiaDragStrafeRotation = 0.50f;
    this->InertiaDragStrafeLocation = 0.50f;
    this->MeshSpaceAimInterp = 6.00f;
    this->OnDrawMeshspaceInterp = 10.00f;
    this->OnHolsterMeshspaceInterp = 10.00f;
    this->AnimationIndex1P = 0;
    this->AnimationIndex3P = 0;
    this->bDeployable = false;
    this->bShouldEquipToHands = false;
    this->Reload_CameraShake = NULL;
    this->ReloadEmpty_CameraShake = NULL;
    this->DrawCameraShake = NULL;
    this->HolsterCameraShake = NULL;
    this->PreviousOwner = NULL;
    this->LastFPAnimInstanceClass = NULL;
    this->LastTPAnimInstanceClass = NULL;
    this->bDropping = false;
    this->bDisableAnimInstanceWhenNotEquipped = true;
    this->LoadedAnimationData = NULL;
    this->LoadedDefaultAnimationData = NULL;
    this->LoadedGripAnimationData = NULL;
    this->LoadedShieldRaisedAnimationData = NULL;
    this->LoadedShieldLoweredAnimationData = NULL;
    this->FreeAimLimit = 4.00f;
    this->FreeAimLimitADS = 4.00f;
    this->LazySpringStrength = 1.00f;
    this->LazySpringStrengthADS = 1.00f;
    this->FreeAimInterpSpeed = 0.00f;
    this->FreeAimInterpADSModifier = 0.00f;
    this->FreeAimInterpHipModifier = 0.00f;
    this->FreeAimSlowMoveModifier = 0.00f;
    this->FreeAimSlowMoveTolerance = 0.00f;
    this->MeleeUserCameraShake = NULL;
    this->BashUserCameraShake = NULL;
    this->bADSCountsAsAbuse = false;
    this->HesitationBoostMultiplier = 1.00f;
    this->bIsAimingDownSights = false;
    this->LowReadyPitchThreshold = 0.00f;
    this->SoundData = NULL;
    this->bOverrideBreathingEvent = false;
    this->BreathingAudioOverride = NULL;
    this->bEasyPickup = false;
    this->bNoPickup = false;
    this->bScriptedFPHidden = false;
    this->ActiveMotionBlock = EMotionBlockType::MB_Rifle;
    this->bIsOneHandedItem = false;
    this->FP_ADS_Motion_Weight = 0.15f;
    this->bHasCompletedHolster = false;
    this->bAllowInteractionWhileInInventory = false;
    this->bWaitForOwnerReplication = false;
    this->ItemMesh->SetupAttachment(RootComponent);
    this->InteractionBox->SetupAttachment(ItemMesh);
    this->FMODAudioComp->SetupAttachment(ItemMesh);
    this->InteractableComponent->SetupAttachment(ItemMesh);
}

void ABaseItem::StunTick_Implementation(EStunType StunType) {
}

void ABaseItem::StunnedWhileEquipped_Implementation() {
}

void ABaseItem::StopTPMontage(UAnimMontage* AnimMontage) {
}

void ABaseItem::StopFPMontage(UAnimMontage* AnimMontage) {
}

void ABaseItem::SpawnThrownItemAtTransform(const FTransform& Transform, const FVector& ThrowDirection, const FVector& ThrowLocation, bool bApply3DImpulse) {
}

bool ABaseItem::ShouldHideInPictureInPictureScopes() {
    return false;
}


void ABaseItem::Server_SetMasterPoseComponent_Implementation(USkeletalMeshComponent* Mesh) {
}
bool ABaseItem::Server_SetMasterPoseComponent_Validate(USkeletalMeshComponent* Mesh) {
    return true;
}

void ABaseItem::Server_PlayTPMontage_Implementation(UAnimMontage* NewMontage, float PlayRate) {
}
bool ABaseItem::Server_PlayTPMontage_Validate(UAnimMontage* NewMontage, float PlayRate) {
    return true;
}

void ABaseItem::Server_ApplyPointDamage_Implementation(AActor* DamagedActor, float BaseDamage, const FVector& HitFromDirection, const FHitResult& HitInfo, AController* EventInstigator, AActor* DamageCauser, TSubclassOf<UDamageType> DamageTypeClass) {
}
bool ABaseItem::Server_ApplyPointDamage_Validate(AActor* DamagedActor, float BaseDamage, const FVector& HitFromDirection, const FHitResult& HitInfo, AController* EventInstigator, AActor* DamageCauser, TSubclassOf<UDamageType> DamageTypeClass) {
    return true;
}

void ABaseItem::PlayWeaponCleaning() {
}

void ABaseItem::PlayTPMontage(UAnimMontage* NewMontage, float PlayRate) {
}

void ABaseItem::PlayFPMontage(UAnimMontage* NewMontage, float PlayRate) {
}

void ABaseItem::PlayFMODAudio(UFMODEvent* Event) {
}

bool ABaseItem::PlayDraw(bool bDrawFirst) {
    return false;
}

void ABaseItem::PlayDoorPushAnimation() {
}

void ABaseItem::PlayButtonPushAnimation() {
}

void ABaseItem::OnThrownFromInventory(AReadyOrNotCharacter* Thrower, bool bMarkAsEvidence) {
}

void ABaseItem::OnRep_Skin() {
}

void ABaseItem::OnRep_MasterPoseComponent() {
}

void ABaseItem::OnRep_IsDropping() {
}

void ABaseItem::OnRep_AttachmentRep() {
}

void ABaseItem::OnPhysicsImpact(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

void ABaseItem::OnOwnerPossessed_Implementation() {
}

void ABaseItem::OnMeshComponentHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}


void ABaseItem::OnItemUseComplete() {
}

void ABaseItem::OnItemPrimaryUseEnd() {
}

void ABaseItem::OnItemPrimaryUse() {
}


void ABaseItem::OnEvidenceStateChanged(EEvidenceActorState NewState) {
}

void ABaseItem::OnAddedToInventory_Implementation(AReadyOrNotCharacter* NewOwner) {
}

void ABaseItem::NextFireMode() {
}

void ABaseItem::Multicast_StopItemAnimation_Implementation(const FWeaponAnim& InWeaponAnim, bool bOnlyTP) {
}

void ABaseItem::Multicast_PlayTPMontage_Implementation(UAnimMontage* NewMontage, float PlayRate) {
}

void ABaseItem::MarkAsEvidence(bool bMarkAsEvidence) {
}

void ABaseItem::LastStunTick_Implementation(EStunType StunType) {
}

bool ABaseItem::IsPlayingStunnedEndAnimation() {
    return false;
}

bool ABaseItem::IsPlayingStunnedAnimation() {
    return false;
}

bool ABaseItem::IsPlayingHolster() const {
    return false;
}

bool ABaseItem::IsPlayingDraw() const {
    return false;
}

bool ABaseItem::IsMontagePlaying(UAnimMontage* Montage, bool bIncludeFP, bool bIncludeTP) {
    return false;
}

bool ABaseItem::IsLocallyControlled() {
    return false;
}

bool ABaseItem::IsEquipped() const {
    return false;
}

bool ABaseItem::IsDoorPushAnimationPlaying() const {
    return false;
}

bool ABaseItem::IsDepleted() const {
    return false;
}

bool ABaseItem::IsCurrentlyReloading() const {
    return false;
}

bool ABaseItem::IsCollidesWhileNotEquipped() const {
    return false;
}

bool ABaseItem::IsButtonPushAnimationPlaying() const {
    return false;
}

bool ABaseItem::IsBlockingAnimationPlaying(TArray<EBlockingAnimationExclusion> Exclusions, EBlockingAnimationContext Context) const {
    return false;
}

void ABaseItem::InterpToTargetScale(FVector NewScale, float InterpSpeed) {
}

bool ABaseItem::HasDoorPushAnimation() const {
    return false;
}

bool ABaseItem::HasButtonPushAnimation() const {
    return false;
}

float ABaseItem::GetWeight() {
    return 0.0f;
}

UReadyOrNotWeaponAnimData* ABaseItem::GetShieldRaisedAnimationData() const {
    return NULL;
}

UReadyOrNotWeaponAnimData* ABaseItem::GetShieldLoweredAnimationData() const {
    return NULL;
}

float ABaseItem::GetPushbackRange() {
    return 0.0f;
}

float ABaseItem::GetLowReadyRange() {
    return 0.0f;
}

USkeletalMeshComponent* ABaseItem::GetItemMesh() const {
    return NULL;
}

UReadyOrNotWeaponAnimData* ABaseItem::GetGripAnimationData() const {
    return NULL;
}

FName ABaseItem::GetEquipSocket() {
    return NAME_None;
}

UReadyOrNotWeaponAnimData* ABaseItem::GetDefaultAnimationData() const {
    return NULL;
}

UAnimMontage* ABaseItem::GetCurrentTPMontage() {
    return NULL;
}

UAnimMontage* ABaseItem::GetCurrentFPMontage() {
    return NULL;
}

UReadyOrNotWeaponAnimData* ABaseItem::GetAnimationData() const {
    return NULL;
}

void ABaseItem::EndStunWhileEquipped_Implementation() {
}

void ABaseItem::DrawOutline() {
}

void ABaseItem::DisableOutline() {
}

void ABaseItem::DisableOrEnableAnimation() {
}

void ABaseItem::DetachStatic() {
}

bool ABaseItem::ContainsItemCategory(EItemCategory TestCategory) const {
    return false;
}

void ABaseItem::ClientPlayDraw_Implementation(bool bDrawFirst) {
}

void ABaseItem::Client_StopItemAnimation_Implementation(const FWeaponAnim& InWeaponAnim, bool bOnlyTP) {
}

void ABaseItem::Client_SetFPModelVisibility_Implementation(bool bVisibility) {
}

void ABaseItem::Client_PlayItemAnimation_Implementation(const FWeaponAnim& InWeaponAnim, bool bRestartIfAlreadyPlaying, bool bOnlyLocal, bool bOnlyTP) {
}

void ABaseItem::Client_PlayFPMontage_Implementation(UAnimMontage* NewMontage, float PlayRate) {
}

void ABaseItem::Client_OnItemPickedUp_Implementation(AActor* NewOwner, bool bEquipped) {
}

bool ABaseItem::CanShowActionSlot1_Implementation(AReadyOrNotCharacter* PC) {
    return false;
}

bool ABaseItem::CanEquip(AReadyOrNotCharacter* ToCharacter) const {
    return false;
}

void ABaseItem::CancelCurrentReloadAction_Implementation(bool bCancel) {
}


void ABaseItem::AttachStatic() {
}

void ABaseItem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABaseItem, Rep_CustomItemMeshFromAttachment);
    DOREPLIFETIME(ABaseItem, Skin);
    DOREPLIFETIME(ABaseItem, bInInventory);
    DOREPLIFETIME(ABaseItem, Server_ReplicatedPhysicsLocation);
    DOREPLIFETIME(ABaseItem, TargetWorldScale);
    DOREPLIFETIME(ABaseItem, TargetWorldScaleInterpSpeed);
    DOREPLIFETIME(ABaseItem, bIsClearable);
    DOREPLIFETIME(ABaseItem, bHasBeenCleared);
    DOREPLIFETIME(ABaseItem, MasterPoseRep);
    DOREPLIFETIME(ABaseItem, BodySocket);
    DOREPLIFETIME(ABaseItem, HandsSocket);
    DOREPLIFETIME(ABaseItem, AnimationIndex1P);
    DOREPLIFETIME(ABaseItem, AnimationIndex3P);
    DOREPLIFETIME(ABaseItem, bDropping);
    DOREPLIFETIME(ABaseItem, AnimationData);
    DOREPLIFETIME(ABaseItem, bEasyPickup);
    DOREPLIFETIME(ABaseItem, bNoPickup);
}


