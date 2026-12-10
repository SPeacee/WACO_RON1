#include "CTF_Flag.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "ObjectiveMarkerComponent.h"

ACTF_Flag::ACTF_Flag(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("SceneComponent"));
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->FlagMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("FlagMeshComponent"));
    this->CaptureBoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("CaptureBoxComponent"));
    this->ObjectiveMarkerComponent = CreateDefaultSubobject<UObjectiveMarkerComponent>(TEXT("ObjectiveMarkerComponent"));
    this->BoneToAttach = TEXT("Flag_Socket");
    this->FlagMeshComponent->SetupAttachment(RootComponent);
    this->CaptureBoxComponent->SetupAttachment(RootComponent);
}

void ACTF_Flag::ResetFlagTransforms() {
}

void ACTF_Flag::OnFlagBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

FName ACTF_Flag::GetBoneToAttachName() const {
    return NAME_None;
}


