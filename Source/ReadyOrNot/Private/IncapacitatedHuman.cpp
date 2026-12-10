#include "IncapacitatedHuman.h"
#include "Perception/AIPerceptionStimuliSourceComponent.h"
#include "Components/CapsuleComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"
#include "ScoringComponent.h"

AIncapacitatedHuman::AIncapacitatedHuman(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultScene"));
    this->DefaultScene = (USceneComponent*)RootComponent;
    this->HumanMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("HumanMesh"));
    this->HumanMeshFace = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("HumanMeshFace"));
    this->CapsuleComponent = CreateDefaultSubobject<UCapsuleComponent>(TEXT("CapsuleComponent"));
    this->ReportInteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("InteractableComp"));
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->IncapacitatedAudioComponent = NULL;
    this->PerceptionStimuliComp = CreateDefaultSubobject<UAIPerceptionStimuliSourceComponent>(TEXT("PerceptionComp"));
    this->DyingMontage = NULL;
    this->FMODEventLoop = NULL;
    this->ShotParticleEffect = NULL;
    this->bIsChild = false;
    this->bStartDead = false;
    this->bCanEverDieByTime = false;
    this->TimeRemainingUntilDead = 60.00f;
    this->bIsInGroup = false;
    this->bIsMasterOfGroup = false;
    this->MasterHumanInGroup = NULL;
    this->bAttachReportInteractableToMesh = true;
    this->SocketToAttach = TEXT("spine_1");
    this->Team = ETeamType::TT_CIVILIAN;
    this->bIsDead = false;
    this->bHasBeenReported = false;
    this->HumanMesh->SetupAttachment(RootComponent);
    this->HumanMeshFace->SetupAttachment(HumanMesh);
    this->CapsuleComponent->SetupAttachment(HumanMesh);
    this->ReportInteractableComponent->SetupAttachment(RootComponent);
}

void AIncapacitatedHuman::SelectAllInGroup() {
}

void AIncapacitatedHuman::MakeMasterInGroup() {
}

bool AIncapacitatedHuman::IsChild() const {
    return false;
}

bool AIncapacitatedHuman::HasBeenReported() const {
    return false;
}

void AIncapacitatedHuman::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIncapacitatedHuman, bIsInGroup);
    DOREPLIFETIME(AIncapacitatedHuman, bIsMasterOfGroup);
    DOREPLIFETIME(AIncapacitatedHuman, IncapacitatedHumansInGroup);
    DOREPLIFETIME(AIncapacitatedHuman, bIsDead);
    DOREPLIFETIME(AIncapacitatedHuman, bHasBeenReported);
}


