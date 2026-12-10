#include "TableTennisMachine.h"
#include "Components/SceneComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"

ATableTennisMachine::ATableTennisMachine(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->GameRenderDistance = 1200.00f;
    this->MaxScore = 5;
    this->LeftPlayer = NULL;
    this->RightPlayer = NULL;
    this->GameRenderTarget = NULL;
    this->bHasInsertedCoin = false;
    this->LeftPlayerInteractable = CreateDefaultSubobject<UInteractableComponent>(TEXT("LeftPlayerInteractable"));
    this->RightPlayerInteractable = CreateDefaultSubobject<UInteractableComponent>(TEXT("RightPlayerInteractable"));
    this->InsertCoinInteractable = CreateDefaultSubobject<UInteractableComponent>(TEXT("InsertCoinInteractable"));
    this->NumberTexture = NULL;
    this->BackgroundTexture = NULL;
    this->StartTexture = NULL;
    this->ReadyTexture = NULL;
    this->InsertCoinTexture = NULL;
    this->GameOverTexture = NULL;
    this->LeftPlayerInteractable->SetupAttachment(RootComponent);
    this->RightPlayerInteractable->SetupAttachment(RootComponent);
    this->InsertCoinInteractable->SetupAttachment(RootComponent);
}




void ATableTennisMachine::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATableTennisMachine, Game);
    DOREPLIFETIME(ATableTennisMachine, LeftPlayer);
    DOREPLIFETIME(ATableTennisMachine, RightPlayer);
    DOREPLIFETIME(ATableTennisMachine, bHasInsertedCoin);
}


