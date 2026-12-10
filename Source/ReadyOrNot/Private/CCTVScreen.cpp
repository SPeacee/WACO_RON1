#include "CCTVScreen.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"

ACCTVScreen::ACCTVScreen(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->DefaultFloor = -99999;
    this->DefaultCameraNum = -1;
    this->RenderRange = 1000.00f;
    this->bLimitRenderOnZ = false;
    this->VerticalRenderRange = 200.00f;
    this->MotionDetectTrigger = NULL;
    this->ScreenDisplayMaterialIndex = 0;
    this->ScreenMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ScreenMesh"));
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("InteractableComponent"));
    this->bIsTurnedOn = true;
    this->bIsBroken = false;
    this->DisplayedCamera = NULL;
    this->DynamicScreenMat = NULL;
    this->ScreenMesh->SetupAttachment(RootComponent);
    this->InteractableComponent->SetupAttachment(ScreenMesh);
}

void ACCTVScreen::Server_SwitchCamera_Implementation() {
}

void ACCTVScreen::PowerOn() {
}

void ACCTVScreen::PowerOff() {
}

void ACCTVScreen::OnRep_IsTurnedOn() {
}

void ACCTVScreen::OnRep_IsBroken() {
}

void ACCTVScreen::OnRep_DisplayedCamera() {
}



void ACCTVScreen::Multicast_SwitchCamera_Implementation(ACCTVCameraPoint* NewCamera) {
}

void ACCTVScreen::Multicast_Break_Implementation() {
}

bool ACCTVScreen::IsTurnedOn() const {
    return false;
}

bool ACCTVScreen::IsBroken() const {
    return false;
}

void ACCTVScreen::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ACCTVScreen, bIsTurnedOn);
    DOREPLIFETIME(ACCTVScreen, bIsBroken);
    DOREPLIFETIME(ACCTVScreen, DisplayedCamera);
}


