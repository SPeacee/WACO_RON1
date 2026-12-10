#include "TrainingTarget.h"
#include "Components/BoxComponent.h"
#include "Components/StaticMeshComponent.h"

ATrainingTarget::ATrainingTarget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("TargetMesh"));
    this->TargetMesh = (UStaticMeshComponent*)RootComponent;
    this->SuccessBox = CreateDefaultSubobject<UBoxComponent>(TEXT("SuccessBox"));
    this->FailureBox = CreateDefaultSubobject<UBoxComponent>(TEXT("FailureBox"));
    this->SuccessBox->SetupAttachment(RootComponent);
    this->FailureBox->SetupAttachment(RootComponent);
}

void ATrainingTarget::OnRadialDamage(AActor* DamagedActor, float Damage, const UDamageType* DamageType, FVector Origin, const FHitResult& HitInfo, AController* InstigatedBy, AActor* DamageCauser) {
}

void ATrainingTarget::OnPointDamage(AActor* DamagedActor, float Damage, AController* InstigatedBy, FVector HitLocation, UPrimitiveComponent* FHitComponent, FName BoneName, FVector ShotFromDirection, const UDamageType* DamageType, AActor* DamageCauser) {
}


