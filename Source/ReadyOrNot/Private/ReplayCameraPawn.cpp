#include "ReplayCameraPawn.h"
#include "CineCameraComponent.h"
#include "GameFramework/FloatingPawnMovement.h"
#include "ReplaySpringArm.h"

AReplayCameraPawn::AReplayCameraPawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UReplaySpringArm>(TEXT("SpringArm"))) {
    this->bAlwaysRelevant = true;
    this->bUseControllerRotationPitch = true;
    this->bUseControllerRotationYaw = true;
    this->bAddDefaultMovementBindings = false;
    this->PawnCamera = CreateDefaultSubobject<UCineCameraComponent>(TEXT("PawnCamera"));
    this->SpringArm = (UReplaySpringArm*)RootComponent;
    this->FloatingPawnMovement = CreateDefaultSubobject<UFloatingPawnMovement>(TEXT("FloatingMovement"));
    this->Sensitivity = 1.00f;
    this->RollAmount = 0.00f;
    this->InitialMaxSpeed = 1200.00f;
    this->InitialAcceleration = 4000.00f;
    this->InitialDeceleration = 12000.00f;
    this->PawnCamera->SetupAttachment(RootComponent);
}


