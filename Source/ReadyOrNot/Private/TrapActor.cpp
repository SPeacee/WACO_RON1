#include "TrapActor.h"
#include "Perception/AIPerceptionStimuliSourceComponent.h"
#include "CableComponent.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SplineComponent.h"
#include "Components/StaticMeshComponent.h"
#include "FMODAudioComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"
#include "ScoringComponent.h"

ATrapActor::ATrapActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Trap Root"));
    this->TrapMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Trap Mesh Component"));
    this->TrapActivateAudioComponent = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("Trap Activate Audio Component"));
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->SplineComponent = CreateDefaultSubobject<USplineComponent>(TEXT("Spline Component"));
    this->CutCableComponent1 = CreateDefaultSubobject<UCableComponent>(TEXT("Cut Cable Component 1"));
    this->CutCableComponent2 = CreateDefaultSubobject<UCableComponent>(TEXT("Cut Cable Component 2"));
    this->TripWireTriggerComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Trip Wire Trigger Component"));
    this->PerceptionStimuliComp = CreateDefaultSubobject<UAIPerceptionStimuliSourceComponent>(TEXT("PerceptionComp"));
    this->TrapRoot = (USceneComponent*)RootComponent;
    this->AttachedActor = NULL;
    this->TriggeredEvent = NULL;
    this->TrapName = TEXT("Trap");
    this->TrapType = ETrapType::Unknown;
    this->TrapStatus = ETrapState::TS_Disabled;
    this->bCanUseMultitoolWhenActivated = false;
    this->bInitializeTrapOnBeginPlay = true;
    this->CableMaterial = NULL;
    this->ForceFeedbackEffect = NULL;
    this->ForceFeedbackAttenuation = NULL;
    this->TrapMeshComponent->SetupAttachment(RootComponent);
    this->TrapActivateAudioComponent->SetupAttachment(TrapMeshComponent);
    this->InteractableComponent->SetupAttachment(SplineComponent);
    this->SplineComponent->SetupAttachment(RootComponent);
    this->CutCableComponent1->SetupAttachment(SplineComponent);
    this->CutCableComponent2->SetupAttachment(SplineComponent);
    this->TripWireTriggerComponent->SetupAttachment(RootComponent);
}

void ATrapActor::TrapInit_Implementation() {
}

void ATrapActor::TrapDeInit_Implementation() {
}

void ATrapActor::Server_OnTrapTriggered_Implementation(AReadyOrNotCharacter* TriggeredBy) {
}
bool ATrapActor::Server_OnTrapTriggered_Validate(AReadyOrNotCharacter* TriggeredBy) {
    return true;
}

void ATrapActor::Server_OnTrapDisarmed_Implementation() {
}
bool ATrapActor::Server_OnTrapDisarmed_Validate() {
    return true;
}

void ATrapActor::OnTrapTriggered_Implementation(AReadyOrNotCharacter* TriggeredBy) {
}

void ATrapActor::OnTrapDisarmed_Implementation(AReadyOrNotCharacter* DisarmedBy) {
}

void ATrapActor::Multicast_OnTrapTriggered_Implementation(AReadyOrNotCharacter* TriggeredBy) {
}

void ATrapActor::Multicast_OnTrapDisarmed_Implementation() {
}

void ATrapActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATrapActor, TrapStatus);
}


