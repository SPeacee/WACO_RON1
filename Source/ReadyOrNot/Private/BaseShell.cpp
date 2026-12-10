#include "BaseShell.h"
#include "Components/StaticMeshComponent.h"

ABaseShell::ABaseShell(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Shell"));
    this->bEverAllowTick = false;
    this->ShellMesh = (UStaticMeshComponent*)RootComponent;
    this->ShellType = EShellType::Bullet;
    this->ShellBounceFMODAudio = NULL;
    this->ShellNormalizeMax = 0.00f;
    this->ShellNormalizeMin = 0.00f;
    this->ShellLifeSpanPC = 6.00f;
}

void ABaseShell::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}


