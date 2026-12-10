#include "BaseMagazineWeapon.h"
#include "Particles/ParticleSystemComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Net/UnrealNetwork.h"

ABaseMagazineWeapon::ABaseMagazineWeapon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MuzzleFlashParticleComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("MuzzleFlash"));
    this->MuzzleSmokeParticleComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("MuzzleSmoke"));
    this->HeatSmokeParticleComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("HeatSmoke"));
    this->RicochetParticleComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("Ricochet Particle Component 0"));
    this->RicochetParticleComponents[0] = (UParticleSystemComponent*)RicochetParticleComponent;
    this->RicochetParticleComponents[1] = (UParticleSystemComponent*)RicochetParticleComponent;
    this->RicochetParticleComponents[2] = (UParticleSystemComponent*)RicochetParticleComponent;
    this->RicochetParticleComponents[3] = (UParticleSystemComponent*)RicochetParticleComponent;
    this->RicochetParticleComponents[4] = (UParticleSystemComponent*)RicochetParticleComponent;
    this->FiringAudioComp = NULL;
    this->Capacity = 0;
    this->WeaponRecoil = EWeaponRecoil::WR_VeryLow;
    this->SupressionStrength = 1.00f;
    this->SupressionCameraShake = NULL;
    this->bSpawnNoTrail = false;
    this->bBufferFireInput = true;
    this->BufferFireMinRefireTime = 0.00f;
    this->bUseBufferFireMinRefireTime = false;
    this->bReloading = false;
    this->bCancelReloading = false;
    this->bHitScan = false;
    this->bSpawnTracer = false;
    this->bNoSpawnTracerForFiringPlayer = false;
    this->MuzzleFlashParticleSocket = TEXT("P_MuzzleFlash");
    this->MuzzleSmokeParticleSocket = TEXT("P_MuzzleSmoke");
    this->bShowParticlesWhenFiring = true;
    this->ArmorPiercingDamageType = NULL;
    this->ProjectileAttachedParticle = NULL;
    this->bDrawBlood = true;
    this->MuzzleFlashChance = 0.65f;
    this->LoadedFakeBulletProjectile = NULL;
    this->LoadedBulletProjectile = NULL;
    this->LoadedArmorPiercingBulletProjectile = NULL;
    this->PenetrationDistance = 20.00f;
    this->BreachShell = NULL;
    this->BeanbagShell = NULL;
    this->BuckShotShell = NULL;
    this->SlugShell = NULL;
    this->MagIndex = 0;
    this->NextMagIndex = 0;
    this->DesiredAmmoType = 0;
    this->bInfiniteAmmo = false;
    this->QueuedAmmoType = 0;
    this->bBulletInChamberOnReload = true;
    this->bTacReloadWhenEmpty = false;
    this->AmmoMax = 0.00f;
    this->LockIntegrityMinDamage = 0.00f;
    this->LockIntegrityMaxDamage = 0.00f;
    this->bLoseMagOnReload = false;
    this->bSpawnShell = true;
    this->SpawnShellDelay = 0.00f;
    this->ShellBounceFMODAudio = NULL;
    this->ImpactDecalScale = 1.00f;
    this->ImpactEffects_Instance = NULL;
    this->bShowAmmoTypesOnHUD = true;
    this->LastSpawnedProjectile = NULL;
    this->bHasVisibleMags = true;
    this->Mag_01_Comp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mag_01_Comp"));
    this->Mag_01_Comp_TPOnly = NULL;
    this->bShowBulletsWhenEmpty = false;
    this->Mag_01_Bullets_Comp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mag_01_Bullets_Comp"));
    this->Mag_01_Extra_Comp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mag_01_Extra_Comp"));
    this->Mag_ReloadInterpFix_Comp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mag_ReloadInterpFix"));
    this->Mag_01_Static = NULL;
    this->Mag_01_FMJ_Bullets_Static = NULL;
    this->Mag_01_HP_Bullets_Static = NULL;
    this->Mag_01_Extra_Static = NULL;
    this->Mag_02_Comp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mag_02_Comp"));
    this->Mag_02_Bullets_Comp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mag_02_Bullets_Comp"));
    this->Mag_02_Extra_Comp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mag_02_Extra_Comp"));
    this->Mag_02_Static = NULL;
    this->Mag_02_FMJ_Bullets_Static = NULL;
    this->Mag_02_HP_Bullets_Static = NULL;
    this->Mag_02_Extra_Static = NULL;
    this->bUseFireLoopAnims = false;
    this->MagCheckIcon_Empty = NULL;
    this->MagCheckIcon_Full = NULL;
    this->MagCheckMaterialOverride = NULL;
    this->DroppedMagazineHitEvent = NULL;
    this->HeatPerShot = 0.40f;
    this->HeatThreshold = 1.00f;
    this->HeatMax = 2.00f;
    this->HeatDissipation = 0.20f;
    this->CurrentHeat = 0.00f;
    this->HeatMinimumTime = 0.50f;
    this->HeatTime = 0.00f;
    this->bHeatEffectPlayed = false;
    this->MagazineWeightFull = 0.00f;
    this->MagazineWeightEmpty = 0.00f;
    this->MagazineCountDefault = 4;
    this->MagazineCountMin = 1;
    this->MagazineCountMax = 1;
    this->bHasBeenDisassembled = false;
    this->GunshotOcclusionMultiplier = 1.00f;
    this->GunshotFullOcclusionDepth = 150.00f;
    this->ShootingYellBias = 0.70f;
    this->bTwoHandedPistol = false;
    this->bHeavyRifle = false;
    this->RagdollImpulseMultiplier = 5000.00f;
    this->ForceFeedbackEffect = NULL;
    this->bEnableMagEjectionPropertyOverride = false;
    this->EjectedMagVelocityMultiplier = 50.00f;
    this->EjectedMagLinearDamping = 1.00f;
    this->EjectedMagAngularDamping = 8.00f;
    this->bNoFireSelectionIfEmpty = false;
    this->AutoFireSound = NULL;
    this->Mag_01_Bullets_Comp->SetupAttachment(RootComponent);
    this->Mag_01_Extra_Comp->SetupAttachment(RootComponent);
    this->Mag_ReloadInterpFix_Comp->SetupAttachment(RootComponent);
    this->Mag_02_Comp->SetupAttachment(RootComponent);
    this->Mag_02_Bullets_Comp->SetupAttachment(RootComponent);
    this->Mag_02_Extra_Comp->SetupAttachment(RootComponent);
    this->Mag_01_Comp->SetupAttachment(RootComponent);
    this->MuzzleFlashParticleComponent->SetupAttachment(ItemMesh);
    this->MuzzleSmokeParticleComponent->SetupAttachment(ItemMesh);
    this->HeatSmokeParticleComponent->SetupAttachment(ItemMesh);
}

void ABaseMagazineWeapon::SetMagazineCount(int32 Count, TArray<FName> AmmoTypes) {
}

void ABaseMagazineWeapon::Server_SetTacticalReload_Implementation(bool bIsTacticalReload) {
}
bool ABaseMagazineWeapon::Server_SetTacticalReload_Validate(bool bIsTacticalReload) {
    return true;
}

void ABaseMagazineWeapon::Server_SetReloading_Implementation(bool bIsReloading) {
}
bool ABaseMagazineWeapon::Server_SetReloading_Validate(bool bIsReloading) {
    return true;
}

void ABaseMagazineWeapon::Server_SetDesiredAmmoTypeIndex_Implementation(int32 Index) {
}

void ABaseMagazineWeapon::Server_SetCancelReloading_Implementation(bool bNewValue) {
}
bool ABaseMagazineWeapon::Server_SetCancelReloading_Validate(bool bNewValue) {
    return true;
}

void ABaseMagazineWeapon::Server_OnFire_Implementation(FRotator Direction, FVector SpawnLoc, int32 Seed) {
}
bool ABaseMagazineWeapon::Server_OnFire_Validate(FRotator Direction, FVector SpawnLoc, int32 Seed) {
    return true;
}

void ABaseMagazineWeapon::Server_NextMagazine_Implementation() {
}
bool ABaseMagazineWeapon::Server_NextMagazine_Validate() {
    return true;
}

void ABaseMagazineWeapon::Server_HitscanHit_Implementation(const FHitResult& HitResult, float Time, FVector TraceBegin, float Distance, float Penetration, int32 AmmoTypeIndex, int32 Seed) {
}

void ABaseMagazineWeapon::Server_AddMagazine_Implementation(FMagazine Magazine) {
}

void ABaseMagazineWeapon::ReplenishAmmo() {
}

float ABaseMagazineWeapon::RemoveAmmo(float Value) {
    return 0.0f;
}

void ABaseMagazineWeapon::PlaySound(USoundCue* Cue) {
}

void ABaseMagazineWeapon::PlayBulletWhizz(float Pan) {
}

void ABaseMagazineWeapon::OnReloadAnimEvent(EReloadAnimEvent Type) {
}

void ABaseMagazineWeapon::OnNewFireModeAnimEvent(EFireMode newFireMode) {
}

void ABaseMagazineWeapon::OnFire(FRotator Direction, FVector SpawnLoc) {
}

void ABaseMagazineWeapon::Multicast_SpawnShell_Implementation(bool bOnlyLocallyControlled, bool bSkipLocallyControlled) {
}

void ABaseMagazineWeapon::Multicast_SpawnParticleEffects_Implementation(bool bSkipAuthority, bool bSkipLocalOwner) {
}

void ABaseMagazineWeapon::Multicast_SimulateFireForViewTargets_Implementation(FVector_NetQuantize100 DirectionNet, FVector_NetQuantize100 SpawnLoc, int32 Seed) {
}

void ABaseMagazineWeapon::Multicast_PerformHitscan_Implementation(const FHitscanShot& HitscanShot, bool bLocalOnly, int32 Seed) {
}

void ABaseMagazineWeapon::Multicast_OnFire_Implementation(FVector_NetQuantize100 DirectionNet, FVector_NetQuantize100 SpawnLoc, int32 Seed) {
}

void ABaseMagazineWeapon::Multicast_HandleSupression_Implementation(FVector_NetQuantize100 DirectionNet, FVector_NetQuantize100 SpawnLoc) {
}

bool ABaseMagazineWeapon::IsPistolWithShield() const {
    return false;
}

bool ABaseMagazineWeapon::InSingleMode() const {
    return false;
}

bool ABaseMagazineWeapon::InSafeMode() const {
    return false;
}

bool ABaseMagazineWeapon::InFullAutoMode() const {
    return false;
}

bool ABaseMagazineWeapon::InBurstMode() const {
    return false;
}

bool ABaseMagazineWeapon::HasAnyAmmoOfType(FName AmmoType) const {
    return false;
}

bool ABaseMagazineWeapon::HasAnyAmmo() const {
    return false;
}

bool ABaseMagazineWeapon::HasAmmo() const {
    return false;
}

void ABaseMagazineWeapon::GivenAmmoFromAmmoBag() {
}

float ABaseMagazineWeapon::GetNextAmmo() const {
    return 0.0f;
}

FText ABaseMagazineWeapon::GetMagazineScreenName(const FMagazine& Magazine) const {
    return FText::GetEmpty();
}

int32 ABaseMagazineWeapon::GetMagazineCount() {
    return 0;
}

float ABaseMagazineWeapon::GetMagazineAmmoPercentage(int32 MagazineIndex) const {
    return 0.0f;
}

FMagazine ABaseMagazineWeapon::GetCurrentMagazine() const {
    return FMagazine{};
}

float ABaseMagazineWeapon::GetCurrentAmmoPercentage() const {
    return 0.0f;
}

float ABaseMagazineWeapon::GetAmmoWeight(int32 Count) {
    return 0.0f;
}

float ABaseMagazineWeapon::GetAmmoInMagazine(int32 Index) const {
    return 0.0f;
}

float ABaseMagazineWeapon::GetAmmo() const {
    return 0.0f;
}

void ABaseMagazineWeapon::FindNextMagIndex() {
}

void ABaseMagazineWeapon::Client_HitscanDebug_Implementation(bool bSuccess, FVector Center, FVector Extent, FVector ImpactPoint) {
}

bool ABaseMagazineWeapon::AllMagsEmpty() const {
    return false;
}

void ABaseMagazineWeapon::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABaseMagazineWeapon, bReloading);
    DOREPLIFETIME(ABaseMagazineWeapon, bCancelReloading);
    DOREPLIFETIME(ABaseMagazineWeapon, Magazines);
    DOREPLIFETIME(ABaseMagazineWeapon, MagIndex);
    DOREPLIFETIME(ABaseMagazineWeapon, NextMagIndex);
    DOREPLIFETIME(ABaseMagazineWeapon, LastSpawnedProjectile);
}


