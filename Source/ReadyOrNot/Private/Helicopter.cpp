#include "Helicopter.h"
#include "Components/CapsuleComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "DiegeticSoundComponent.h"
#include "Net/UnrealNetwork.h"
#include "RadialTrackingComponent.h"
#include "ScoringComponent.h"
#include "TrackingCameraComponent.h"
#include "TrackingSpotlightComponent.h"

AHelicopter::AHelicopter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UCapsuleComponent>(TEXT("CollisionCylinder"));
    this->Mesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("CharacterMesh0"));
    this->CapsuleComponent = (UCapsuleComponent*)RootComponent;
    this->RadialTrackingComponent = CreateDefaultSubobject<URadialTrackingComponent>(TEXT("RadialTrackingComponent"));
    this->TrackingSpotlightComponent = CreateDefaultSubobject<UTrackingSpotlightComponent>(TEXT("TrackingSpotlightComponent"));
    this->TrackingCameraComponent = CreateDefaultSubobject<UTrackingCameraComponent>(TEXT("TrackingCameraComponent"));
    this->CoreSoundLoopComponent = CreateDefaultSubobject<UDiegeticSoundComponent>(TEXT("CoreSoundLoop"));
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->MaxFriendlyFireEvents = 3;
    this->FriendlyFireCooldown = 3.00f;
    this->DefaultPath = NULL;
    this->DefaultSpeed = 0.00f;
    this->DefaultRotationRate = 0.00f;
    this->VelocitySmoothingRate = 0.25f;
    this->TargetAudioCooldown = 8.00f;
    this->NetworkMovementSmoothingRate = 0.50f;
    this->CurrentPath = NULL;
    this->CurrentState = EHelicopterState::Idle;
    this->Mesh->SetupAttachment(RootComponent);
}

void AHelicopter::StartPath(AHelicopterPath* Path, EPathTransitionType TransitionType) {
}

void AHelicopter::OnTargetLost(ETrackingTargetLoseReason LoseReason) {
}

void AHelicopter::OnTargetFound(ACyberneticCharacter* Target) {
}

void AHelicopter::OnSceneCaptureVisibilityChange(bool bVisible) {
}

void AHelicopter::MulticastFriendlyFire_Implementation() {
}

void AHelicopter::MulticastEnableSpotLight_Implementation(FTrackingSpotlightInitStruct spotlightInitStruct) {
}

void AHelicopter::MulticastEnableCamera_Implementation(FTrackingCameraInitStruct cameraInitStruct) {
}

void AHelicopter::MulticastDisableFeatures_Implementation() {
}

UTrackingCameraComponent* AHelicopter::GetTrackingCameraComponent() const {
    return NULL;
}

void AHelicopter::EnableFeatures(FRadialTrackingInitStruct trackingInitData, FTrackingCameraInitStruct cameraInitStruct, FTrackingSpotlightInitStruct spotlightInitStruct) {
}

void AHelicopter::DisableFeatures() {
}

void AHelicopter::AllowTargetAudio() {
}

void AHelicopter::AllowFriendlyFire() {
}

void AHelicopter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AHelicopter, LastVelocity);
    DOREPLIFETIME(AHelicopter, CurrentPath);
    DOREPLIFETIME(AHelicopter, CurrentState);
    DOREPLIFETIME(AHelicopter, ServerLocation);
    DOREPLIFETIME(AHelicopter, ServerRotation);
}


