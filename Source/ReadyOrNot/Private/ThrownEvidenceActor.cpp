#include "ThrownEvidenceActor.h"
#include "Components/BoxComponent.h"
#include "Net/UnrealNetwork.h"

AThrownEvidenceActor::AThrownEvidenceActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxCoponent0"));
    this->BoxComponent = (UBoxComponent*)RootComponent;
    this->OwningItem = NULL;
}

void AThrownEvidenceActor::OnBoxHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

void AThrownEvidenceActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AThrownEvidenceActor, Rep_Location);
    DOREPLIFETIME(AThrownEvidenceActor, Rep_Rotation);
}


