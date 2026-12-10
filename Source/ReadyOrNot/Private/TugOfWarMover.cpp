#include "TugOfWarMover.h"
#include "Components/SkeletalMeshComponent.h"
#include "Components/SplineComponent.h"
#include "Net/UnrealNetwork.h"

ATugOfWarMover::ATugOfWarMover(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USplineComponent>(TEXT("MoverPath"));
    this->MoverPath = (USplineComponent*)RootComponent;
    this->MoverMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Mover"));
    this->MoverSpeed = 0.00f;
    this->bInvertVictoryPositions = false;
    this->bMoverForward = true;
    this->bMoverMoving = false;
    this->MoverStartingPosition = 0.50f;
    this->MoverCurrentPosition = 0.00f;
    this->bContested = false;
    this->MoverMesh->SetupAttachment(RootComponent);
}

void ATugOfWarMover::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATugOfWarMover, bMoverForward);
    DOREPLIFETIME(ATugOfWarMover, bMoverMoving);
    DOREPLIFETIME(ATugOfWarMover, MoverCurrentPosition);
    DOREPLIFETIME(ATugOfWarMover, bContested);
}


