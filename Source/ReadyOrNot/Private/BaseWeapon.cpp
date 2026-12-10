#include "BaseWeapon.h"
#include "Components/ArrowComponent.h"
#include "Particles/ParticleSystemComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

ABaseWeapon::ABaseWeapon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bPistolGrip = true;
    this->FiremodeBeforeSafe = EFireMode::FM_Single;
    this->AmmoDataTable = NULL;
    this->Subclass = EWeaponSubclass::WS_None;
    this->LoadoutFunctionLibrary = NULL;
    this->BulletSpawn = CreateDefaultSubobject<UArrowComponent>(TEXT("BulletSpawn_Code"));
    this->ShellSpawn = CreateDefaultSubobject<UArrowComponent>(TEXT("ShellSpawn_Code"));
    this->ShellParticle = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ShellParticle"));
    this->Flashlight = NULL;
    this->ScopeAttachment = NULL;
    this->MuzzleAttachment = NULL;
    this->UnderbarrelAttachment = NULL;
    this->OverbarrelAttachment = NULL;
    this->StockAttachment = NULL;
    this->GripAttachment = NULL;
    this->IlluminatorAttachment = NULL;
    this->AmmunitionAttachment = NULL;
    this->AttachmentPoints = 5;
    this->bSupressed = false;
    this->CurrentFireMode = EFireMode::FM_Single;
    this->DefaultFireMode = EFireMode::FM_Single;
    this->BurstBulletCount = 3.00f;
    this->bHasSafeMode = true;
    this->AddedMagazineCountFromAttachments = 0.00f;
    this->Optics_UI_Socket = TEXT("UI_Optics");
    this->Grip_UI_Socket = TEXT("UI_Grip");
    this->Muzzle_UI_Socket = TEXT("UI_Muzzle");
    this->Stock_UI_Socket = TEXT("UI_Stock");
    this->Magazine_UI_Socket = TEXT("UI_Magazine");
    this->ADSZoom = 0.90f;
    this->ADSZoomInSpeed = 10.00f;
    this->ADSZoomOutSpeed = 10.00f;
    this->DefaultDamageType = NULL;
    this->DamageType = NULL;
    this->FireCameraShake = NULL;
    this->FireCameraShakeInst = NULL;
    this->Damage = 0.00f;
    this->DamageSeverityMultiplier = 1.00f;
    this->DamageSeverityChance = 0.00f;
    this->BleedoutDamageMultiplier = 0.00f;
    this->BleedoutDamageChance = 0.00f;
    this->DefaultDamage = 0.00f;
    this->FireRate = 0.00f;
    this->BulletsFiredUntilFullyAccurate = 0;
    this->ProjectileMovementSpeed = 0.00f;
    this->bArmorPiercing = false;
    this->LoadedImpactEffects = NULL;
    this->LoadedExitEffects = NULL;
    this->LoadedRicochetEffects = NULL;
    this->RicochetParticleSystem = NULL;
    this->RicochetEvent = NULL;
    this->SpallingDecal = NULL;
    this->SpallingParticleSystem = NULL;
    this->SpallingEvent = NULL;
    this->Wobble = 0.00f;
    this->InitialWobbleDelay = 0.00f;
    this->bAttachBulletOnHit = true;
    this->BulletPhysicsImpulseMultiplier = 0.10f;
    this->bDestroyBulletOnHit = true;
    this->BulletProjectileMesh = NULL;
    this->FakeProjectileMeshStatic = NULL;
    this->BulletProjectileMeshStatic = NULL;
    this->ShellClass = NULL;
    this->ShellMesh = NULL;
    this->BulletDrag = 3000.00f;
    this->RecoilInterpSpeed = 10.00f;
    this->ADSRecoilMultiplier = 1.00f;
    this->ADSSpreadMultiplier = 1.00f;
    this->RecoilReturnRate = 10.00f;
    this->bIgnoreAmmoTypeSpread = false;
    this->SpreadReturnRate = 10.00f;
    this->GlimmerIntensity = 25.00f;
    this->SpawnProjectileCount = 1;
    this->FirstShotRecoil = 0.70f;
    this->FirstShotSpread = 0.10f;
    this->FirstShotResetTime = 0.20f;
    this->VelocitySpreadMultiplier = 0.01f;
    this->VelocityRecoilMultiplier = 0.00f;
    this->RecoilMultiplierPitch = 0.00f;
    this->RecoilMultiplierYaw = 0.00f;
    this->RefireDelay = 0.00f;
    this->RecoilReturnPercentage = 0.90f;
    this->RecoilReturnInterpSpeed = 2.50f;
    this->bAcceptsScopeAttachments = false;
    this->bAcceptsMuzzleAttachments = false;
    this->bAcceptsUnderbarrelAttachments = false;
    this->bAcceptsOverbarrelAttachments = false;
    this->bAcceptsStockAttachments = false;
    this->bAcceptsGripAttachments = false;
    this->bAcceptsIlluminatorAttachments = false;
    this->bAcceptsAmmunitionAttachments = false;
    this->bCalculateProcRecoil = false;
    this->RecoilDampStrength = 7.50f;
    this->RecoilFireTime = 0.05f;
    this->RecoilFireStrength = 0.50f;
    this->RecoilFireStrengthFirst = 3.00f;
    this->RecoilAngleStrength = 0.40f;
    this->RecoilRandomness = 0.10f;
    this->RecoilFireADSModifier = 0.70f;
    this->RecoilAngleADSModifier = 0.30f;
    this->RecoilBuildupADSModifier = 0.00f;
    this->RecoilHasBuildup = false;
    this->RecoilBuildupDampStrength = 15.00f;
    this->CurrentHighTimer = 0.00f;
    this->ReloadHighTimer = 2.00f;
    this->FireHighTimer = 2.00f;
    this->EquipHighTimer = 2.00f;
    this->bUseScopeMask = false;
    this->TriggerEffectStartPosition = 2;
    this->TriggerEffectEndPosition = 4;
    this->TriggerEffectStrength = 5;
    this->bPlayFireSelectPartAnims = false;
    this->CurrentlySelectedEmitterComponentIndex = 0;
    this->bUseIKLockForNonGripPose = true;
    this->BulletSpawn->SetupAttachment(ItemMesh);
    this->ShellSpawn->SetupAttachment(ItemMesh);
    this->ShellParticle->SetupAttachment(ShellSpawn);
}

void ABaseWeapon::UpdateStoredAttachments(TSubclassOf<UWeaponAttachment> Attachment) {
}

void ABaseWeapon::ResetRecoilSettingsToDefault() {
}

void ABaseWeapon::RemoveAttachment(bool bScopedAttachment, bool bMuzzleAttachment, bool bUnderbarrelAttachment, bool bOverbarrelAttachment, bool bStockAttachment, bool bGripAttachment, bool bIlluminatorAttachment, bool bAmmunitionAttachment) {
}

void ABaseWeapon::PlayFiringModeAnimation() {
}


void ABaseWeapon::OnWeaponReloadComplete() {
}



void ABaseWeapon::OnFireAtBulletSpawn() {
}

void ABaseWeapon::OnEndAimDownSights(bool bWasAiming) {
}

void ABaseWeapon::OnAimDownSights(bool bWasAiming) {
}

bool ABaseWeapon::IsLethalWeapon() const {
    return false;
}

bool ABaseWeapon::IsLessLethalWeapon() const {
    return false;
}

EWeaponSubclass ABaseWeapon::GetWeaponSubclass() const {
    return EWeaponSubclass::WS_None;
}

EWeaponUnderbarrelAnimationType ABaseWeapon::GetUnderbarrelAnimationType() const {
    return EWeaponUnderbarrelAnimationType::WU_None;
}

FRotator ABaseWeapon::GetSpread() {
    return FRotator{};
}

UEmitterComponent* ABaseWeapon::GetSelectedEmitter() const {
    return NULL;
}

FRotator ABaseWeapon::GetRecoil() {
    return FRotator{};
}

ULightEmitterComponent* ABaseWeapon::GetLightAttachment() {
    return NULL;
}

ULaserEmitterComponent* ABaseWeapon::GetLaserAttachment() {
    return NULL;
}

TArray<UEmitterComponent*> ABaseWeapon::GetAllEmitterComponents() const {
    return TArray<UEmitterComponent*>();
}

void ABaseWeapon::EnableGlimmer() {
}

void ABaseWeapon::DisableGlimmer() {
}

bool ABaseWeapon::CanReload() {
    return false;
}

bool ABaseWeapon::CanAddAttachment(UClass* AttachmentClass) {
    return false;
}

void ABaseWeapon::AddMagazineCountFromAttachments(float AddAmount) {
}

void ABaseWeapon::AddAttachment(UClass* Class, bool bReplicateAttachment) {
}

void ABaseWeapon::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABaseWeapon, ScopeAttachment);
    DOREPLIFETIME(ABaseWeapon, MuzzleAttachment);
    DOREPLIFETIME(ABaseWeapon, UnderbarrelAttachment);
    DOREPLIFETIME(ABaseWeapon, OverbarrelAttachment);
    DOREPLIFETIME(ABaseWeapon, StockAttachment);
    DOREPLIFETIME(ABaseWeapon, GripAttachment);
    DOREPLIFETIME(ABaseWeapon, IlluminatorAttachment);
    DOREPLIFETIME(ABaseWeapon, AmmunitionAttachment);
    DOREPLIFETIME(ABaseWeapon, bSupressed);
    DOREPLIFETIME(ABaseWeapon, CurrentFireMode);
    DOREPLIFETIME(ABaseWeapon, ProjectileMovementSpeed);
    DOREPLIFETIME(ABaseWeapon, fireDirection);
}


