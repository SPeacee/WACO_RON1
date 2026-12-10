#include "PepperballGun.h"
#include "Particles/ParticleSystemComponent.h"

APepperballGun::APepperballGun(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ShootTrailComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("Shot Trail Particle Component"));
    this->ParticleShootTrail = NULL;
    this->HeadshotsUntilAbuse = 5;
    this->CurrentHeadshotCounter = 0;
    this->StunShotsUntilAbuse = 10;
    this->CurrentStunShotCounter = 0;
    this->MaxBallsInHopper = 50;
    this->BallsInHopper = 50;
    this->ShootTrailComponent->SetupAttachment(ItemMesh);
}

void APepperballGun::IncrementStunShotCounter(ACyberneticCharacter* StunnedPerson) {
}

void APepperballGun::IncrementHeadshotCounter(ACyberneticCharacter* HeadshottedPerson) {
}


