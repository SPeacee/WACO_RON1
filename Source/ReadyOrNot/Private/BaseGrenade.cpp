#include "BaseGrenade.h"
#include "Perception/AIPerceptionStimuliSourceComponent.h"
#include "Components/PointLightComponent.h"
#include "PhysicsEngine/RadialForceComponent.h"
#include "Net/UnrealNetwork.h"

ABaseGrenade::ABaseGrenade(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanADS = false;
    this->DetonationLight = CreateDefaultSubobject<UPointLightComponent>(TEXT("DetonationLight"));
    this->DetonationRadialForce = CreateDefaultSubobject<URadialForceComponent>(TEXT("RadialForceComponent"));
    this->FMODBounceSoundComponent = NULL;
    this->DetonationStimuliComp = CreateDefaultSubobject<UAIPerceptionStimuliSourceComponent>(TEXT("PerceptionComp"));
    this->GrenadeBounciness = 5.00f;
    this->bDetonationTriggersStimuli = true;
    this->DetonationSoundMaxRange = 1500.00f;
    this->DetonationLoudness = 1.00f;
    this->DetonationTag = TEXT("GrenadeExplosion");
    this->ThrownTag = TEXT("GrenadeThrown");
    this->BounceTag = TEXT("GrenadeBounce");
    this->Thrown = NULL;
    this->bUsedFixedThrowTrajectory = false;
    this->BouncePt1 = 0;
    this->BouncePt2 = 0;
    this->BouncePt3 = 0;
    this->GrenadeSpeed = 1500.00f;
    this->BounceSoundMinImpulse = 250.00f;
    this->ActivationEffect = NULL;
    this->GrenadeBounceEffect = NULL;
    this->ActivationSound = NULL;
    this->ActivationTime = 0.00f;
    this->ActivationElapsedTime = 0.00f;
    this->bActivated = false;
    this->bPlayDetonationEffectsExactlyOnce = false;
    this->bDetonationEffectsPlayed = false;
    this->TimeSinceUsed = 0.00f;
    this->TimeSinceDetonate = 0.00f;
    this->DrawDebugType = EDrawDebugTrace::ForDuration;
    this->bThrowAsQuickThrow = false;
    this->bFastThrowOnceEquipped = false;
    this->bFastThrowing = false;
    this->bGrenadeReleased = false;
    this->ThrowImpulse = 220.00f;
    this->UpImpulse = 52.50f;
    this->bTriggersActionMusic = true;
    this->bCanThrowGrenade = false;
    this->DetonationTime = 2.00f;
    this->bIncreaseDamageRadiusOverTime = false;
    this->UnderarmForceScale = 1.00f;
    this->Drag = 0.00f;
    this->DragAppliedPerBounce = 100.00f;
    this->DetonationFlashIntensitiy = 0.00f;
    this->DetonationFlashInterp = 10.00f;
    this->ReDetonationTime = 0.50f;
    this->bTriggerSFXOnRedetonate = false;
    this->ThrowDistance = 1300.00f;
    this->RedotonateCount = 0.00f;
    this->bNoMoraleDamage = false;
    this->ListenerTriggerDistance = 300.00f;
    this->DetonationFMODEvent = NULL;
    this->DetonationEvent = NULL;
    this->bHideGrenadeOnDetonate = false;
    this->Type = EGrenadeType::None;
    this->RedrawDelayAfterThrow = 0.50f;
    this->bUsed = false;
    this->ThrownBy = NULL;
    this->bUseScreenShake = false;
    this->ExplosionScreenShake = NULL;
    this->CameraShakeRadius = 500.00f;
    this->bUseDetonationDecal = false;
    this->DetonationDecalTraceDistance = 20.00f;
    this->DetonationDecal = NULL;
    this->BounceActivationRadius = 100.00f;
    this->FMODGrenadeBounce = NULL;
    this->GrenadeOcclusionMultiplier = 1.00f;
    this->GrenadeFullOcclusionDepth = 150.00f;
    this->ForceFeedbackEffect = NULL;
    this->ForceFeedbackAttenuation = NULL;
    this->MaxDistanceDifference = 150.00f;
    this->InterpStrength = 1.00f;
    this->ClientReplicationFrequency = 0.03f;
    this->DetonationLight->SetupAttachment(ItemMesh);
    this->DetonationRadialForce->SetupAttachment(ItemMesh);
}

void ABaseGrenade::UpdateServerPath_Implementation(const TArray<FVector_NetQuantize>& Path, int32 Bounce1, int32 Bounce2, int32 Bounce3) {
}
bool ABaseGrenade::UpdateServerPath_Validate(const TArray<FVector_NetQuantize>& Path, int32 Bounce1, int32 Bounce2, int32 Bounce3) {
    return true;
}

void ABaseGrenade::Throw(bool bLocalOnly, bool bOverarmThrow, const FVector& ThrowDirection, const FVector& ThrowStart) {
}

void ABaseGrenade::SetFullyPrimed() {
}

void ABaseGrenade::Server_UpdateThrowPosition_Implementation(FVector Position, FRotator Rotation, FVector Velocity) {
}
bool ABaseGrenade::Server_UpdateThrowPosition_Validate(FVector Position, FRotator Rotation, FVector Velocity) {
    return true;
}

void ABaseGrenade::Server_ThrowGrenade_Implementation(bool bOverarmThrow, FVector ThrowDirection, FVector ThrowStart) {
}
bool ABaseGrenade::Server_ThrowGrenade_Validate(bool bOverarmThrow, FVector ThrowDirection, FVector ThrowStart) {
    return true;
}

void ABaseGrenade::Server_StartFastThrow_Implementation() {
}
bool ABaseGrenade::Server_StartFastThrow_Validate() {
    return true;
}

void ABaseGrenade::Server_SetThrowOverarm_Implementation(bool bThrowOverarm, bool bQuickThrow) {
}
bool ABaseGrenade::Server_SetThrowOverarm_Validate(bool bThrowOverarm, bool bQuickThrow) {
    return true;
}

void ABaseGrenade::OnRep_GrenadeUsed() {
}

void ABaseGrenade::OnRep_GrenadePath() {
}

void ABaseGrenade::OnItemEquipped(ABaseItem* NewEquippedItem) {
}

void ABaseGrenade::OnGrenadeBounceSoundStopped() {
}

void ABaseGrenade::Multicast_OnDeadDropped_Implementation() {
}

void ABaseGrenade::Multicast_GrenadeThrow_Implementation(bool bOverarmThrow, FVector ThrowDirection, FVector ThrowStart) {
}

void ABaseGrenade::Multicast_DetonationEffects_Implementation(FVector CalculatedForce) {
}

void ABaseGrenade::Multicast_AddImpulse_Implementation(FVector Impulse, FVector FromLocation) {
}

bool ABaseGrenade::IsOutside() {
    return false;
}

void ABaseGrenade::DoThrowFast() {
}

void ABaseGrenade::Detonate() {
}

void ABaseGrenade::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABaseGrenade, CompletePath);
    DOREPLIFETIME(ABaseGrenade, BouncePt1);
    DOREPLIFETIME(ABaseGrenade, BouncePt2);
    DOREPLIFETIME(ABaseGrenade, BouncePt3);
    DOREPLIFETIME(ABaseGrenade, bThrowAsQuickThrow);
    DOREPLIFETIME(ABaseGrenade, bFastThrowing);
    DOREPLIFETIME(ABaseGrenade, bGrenadeReleased);
    DOREPLIFETIME(ABaseGrenade, bUsed);
    DOREPLIFETIME(ABaseGrenade, ThrownBy);
}


