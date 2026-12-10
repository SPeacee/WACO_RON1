#include "WeaponAttachment.h"
#include "Components/SkinnedMeshComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

UWeaponAttachment::UWeaponAttachment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReceivesDecals = false;
    this->bSingleSampleShadowFromStationaryLights = true;
    this->VisibilityBasedAnimTickOption = EVisibilityBasedAnimTickOption::OnlyTickPoseWhenRendered;
    this->WeaponAttachmentType = EWeaponAttachmentType::Null;
    this->UnderbarrelAnimationType = EWeaponUnderbarrelAnimationType::WU_None;
    this->bNeedNotAttach = false;
    this->bNullAttachmentOnly = false;
    this->PointCost = 1;
    this->AttachmentWeight = 0.00f;
    this->VerticalRecoilMultiplier = 1.00f;
    this->HorizontalRecoilMultiplier = 1.00f;
    this->SpreadMultiplier = 1.00f;
    this->DeadzoneMultiplier = 1.00f;
    this->MuzzleVelocityMultiplier = 1.00f;
    this->LowReadyOffset = 0.00f;
    this->PushbackOffset = 0.00f;
    this->bShouldSupressWeapon = false;
    this->bHidesMuzzleFlash = false;
    this->bOverrideMuzzleFlash = false;
    this->MuzzleFlashParticle = NULL;
    this->MuzzleSmokeParticle = NULL;
    this->MagazineAmmoIncrease = 0;
    this->CameraBobAdditionFactor = 0.00f;
    this->ADS_Speed_Multiplier = 1.00f;
    this->bIsInteractable = false;
    this->bAttachmentRenderStatic = true;
    this->AttachmentState = EWeaponAttachmentState::Unknown;
}

void UWeaponAttachment::SetInteractionState(EWeaponAttachmentState InNewState) {
}

void UWeaponAttachment::Set1P3PMontageSection(FAttachmentAnim InAnimData, FName InSection) {
}

void UWeaponAttachment::Server_SetInteractionState_Implementation(EWeaponAttachmentState InNewState) {
}

void UWeaponAttachment::Server_Set1P3PMontageSection_Implementation(FAttachmentAnim InAnimData, FName InSection) {
}

void UWeaponAttachment::Server_Play1P3PAnimation_Implementation(FAttachmentAnim InAnimData, bool bStopAllMontages) {
}

void UWeaponAttachment::PlayToggleSound() {
}

void UWeaponAttachment::Play1P3PAnimation(FAttachmentAnim InAnimData, bool bStopAllMontages) {
}

void UWeaponAttachment::OnInteraction_Implementation(EWeaponAttachmentState InState) {
}

void UWeaponAttachment::Multicast_Set1P3PMontageSection_Implementation(FAttachmentAnim InAnimData, FName InSection) {
}

void UWeaponAttachment::Multicast_Play1P3PAnimation_Implementation(FAttachmentAnim InAnimData, bool bStopAllMontages) {
}

bool UWeaponAttachment::IsPlayingAttachmentAnimation(FAttachmentAnim InAnim) {
    return false;
}

bool UWeaponAttachment::HasBlockingAnimations_Implementation(EBlockingAnimationContext Context) {
    return false;
}

EWeaponAttachmentState UWeaponAttachment::GetWeaponAttachmentState() {
    return EWeaponAttachmentState::Unknown;
}

ABaseWeapon* UWeaponAttachment::GetWeapon() const {
    return NULL;
}

APlayerCharacter* UWeaponAttachment::GetOwningPlayer() const {
    return NULL;
}

UWeaponAttachmentAnimData* UWeaponAttachment::GetAnimData(TSubclassOf<UWeaponAttachmentAnimData> TargetAnimClass) {
    return NULL;
}

bool UWeaponAttachment::CanInteract_Implementation() {
    return false;
}

void UWeaponAttachment::ApplyWetness(float Wetness, float RainAmount) {
}

void UWeaponAttachment::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UWeaponAttachment, AttachmentState);
}


