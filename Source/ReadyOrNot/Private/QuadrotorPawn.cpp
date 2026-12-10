#include "QuadrotorPawn.h"
#include "Components/BoxComponent.h"
#include "Camera/CameraComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Net/UnrealNetwork.h"

AQuadrotorPawn::AQuadrotorPawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("FlightBox"));
    this->FlightBox = (UBoxComponent*)RootComponent;
    this->DroneMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("DroneMesh"));
    this->FirstPersonCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FirstPersonCamera"));
    this->RPM = 0.00f;
    this->RPMThrottleMultiplier = 1.00f;
    this->bApplyingInput = false;
    this->MaxRPM = 0.00f;
    this->IdleRPM = 0.00f;
    this->RPMForceScale = 0.00f;
    this->MaximumTilt = 0.00f;
    this->MaxVelocity = 0.00f;
    this->bEngineOn = false;
    this->DroneMesh->SetupAttachment(RootComponent);
    this->FirstPersonCamera->SetupAttachment(DroneMesh);
}

void AQuadrotorPawn::Server_UpdateDroneTransform_Implementation(FTransform NewTransform) {
}
bool AQuadrotorPawn::Server_UpdateDroneTransform_Validate(FTransform NewTransform) {
    return true;
}

void AQuadrotorPawn::OnRep_DroneMovement() {
}

void AQuadrotorPawn::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AQuadrotorPawn, RPM);
    DOREPLIFETIME(AQuadrotorPawn, bApplyingInput);
    DOREPLIFETIME(AQuadrotorPawn, DroneTransform);
}


