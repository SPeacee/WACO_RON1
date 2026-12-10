#include "TowerDetonatorActivationProxy.h"
#include "Components/SceneComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"

ATowerDetonatorActivationProxy::ATowerDetonatorActivationProxy(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Root = (USceneComponent*)RootComponent;
    this->ActivateInteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Activate Interactable Component"));
    this->ActivateText = FText::FromString(TEXT("Activate"));
    this->Detonator = NULL;
    this->ActivateInteractableComponent->SetupAttachment(RootComponent);
}

void ATowerDetonatorActivationProxy::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATowerDetonatorActivationProxy, Detonator);
}


