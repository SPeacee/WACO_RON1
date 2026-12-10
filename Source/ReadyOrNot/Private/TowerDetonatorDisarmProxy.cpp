#include "TowerDetonatorDisarmProxy.h"
#include "Components/SceneComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"

ATowerDetonatorDisarmProxy::ATowerDetonatorDisarmProxy(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Root = (USceneComponent*)RootComponent;
    this->DisarmInteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("DisarmInteractableComponent"));
    this->ActivateText = FText::FromString(TEXT("Activate"));
    this->Detonator = NULL;
    this->DisarmTime = 0.00f;
    this->DisarmInteractableComponent->SetupAttachment(RootComponent);
}

void ATowerDetonatorDisarmProxy::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATowerDetonatorDisarmProxy, Detonator);
}


