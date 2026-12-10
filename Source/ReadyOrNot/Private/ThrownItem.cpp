#include "ThrownItem.h"
#include "Perception/AIPerceptionStimuliSourceComponent.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Net/UnrealNetwork.h"

AThrownItem::AThrownItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneComponent"));
    this->ThrowInstigator = NULL;
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
    this->PerceptionStimuliComp = CreateDefaultSubobject<UAIPerceptionStimuliSourceComponent>(TEXT("PerceptionComp"));
    this->TurnPhysicsOffDelay = 2.00f;
    this->ThrowDistance = 1300.00f;
    this->BouncePt1 = 0;
    this->BouncePt2 = 0;
    this->BouncePt3 = 0;
    this->ThrowSpeed = 1500.00f;
    this->ThrowBounciness = 1.00f;
    this->StaticMesh->SetupAttachment(RootComponent);
}

void AThrownItem::UpdateServerPath_Implementation(const TArray<FVector_NetQuantize>& Path, int32 Bounce1, int32 Bounce2, int32 Bounce3) {
}
bool AThrownItem::UpdateServerPath_Validate(const TArray<FVector_NetQuantize>& Path, int32 Bounce1, int32 Bounce2, int32 Bounce3) {
    return true;
}

void AThrownItem::OnRep_ThrowPath() {
}

void AThrownItem::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, FVector NormalImpulse, const FHitResult& Hit) {
}

void AThrownItem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AThrownItem, CompletePath);
    DOREPLIFETIME(AThrownItem, BouncePt1);
    DOREPLIFETIME(AThrownItem, BouncePt2);
    DOREPLIFETIME(AThrownItem, BouncePt3);
}


