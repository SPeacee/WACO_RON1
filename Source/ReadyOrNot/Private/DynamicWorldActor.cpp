#include "DynamicWorldActor.h"
#include "Net/UnrealNetwork.h"

ADynamicWorldActor::ADynamicWorldActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->bReplicateSpawn = false;
}

void ADynamicWorldActor::SetDynamicSpawn(bool bShouldSpawn) {
}

void ADynamicWorldActor::OnRep_ReplicateSpawn() {
}


void ADynamicWorldActor::CheckDynamicSpawn() {
}

void ADynamicWorldActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADynamicWorldActor, bReplicateSpawn);
}


