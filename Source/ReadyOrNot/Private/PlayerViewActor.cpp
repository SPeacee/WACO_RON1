#include "PlayerViewActor.h"
#include "Components/SceneCaptureComponent2D.h"
#include "Components/SceneComponent.h"

APlayerViewActor::APlayerViewActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->bShouldCaptureScene = false;
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->CameraCaptureComponent = CreateDefaultSubobject<USceneCaptureComponent2D>(TEXT("Camera Capture Component"));
    this->SwitchViewEvent = NULL;
    this->DeathViewTime = 3.00f;
    this->DeathViewEvent = NULL;
    this->CloseViewEvent = NULL;
    this->CameraRenderTarget = NULL;
    this->OwningPlayerCharacter = NULL;
    this->ViewCharacter = NULL;
    this->bDeathEffectsApplied = false;
    this->bSwitchViewEffectsApplied = false;
    this->CameraCaptureComponent->SetupAttachment(RootComponent);
}

void APlayerViewActor::UpdateViewTarget(const FVector& NewLocation, const FRotator& NewRotation) {
}

void APlayerViewActor::TryNextView(bool bRequestClose, const bool bIncludeDeadViews, bool bForce) {
}

void APlayerViewActor::SetViewPlayer(AReadyOrNotCharacter* NewViewCharacter) {
}

void APlayerViewActor::SetOwningPlayer(APlayerCharacter* NewOwnerCharacter) {
}

bool APlayerViewActor::IsSwitchingView() const {
    return false;
}

void APlayerViewActor::HideComponent(UPrimitiveComponent* ComponentToHide) const {
}

void APlayerViewActor::HideActor(AActor* ActorToHide, const bool bIncludeChildActors) const {
}

void APlayerViewActor::ClearHiddenComponents() const {
}


