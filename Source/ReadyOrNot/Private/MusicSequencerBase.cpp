#include "MusicSequencerBase.h"
#include "Components/SceneComponent.h"

AMusicSequencerBase::AMusicSequencerBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    this->Scene = (USceneComponent*)RootComponent;
}




void AMusicSequencerBase::Multicast_StopAudio_Implementation() {
}

void AMusicSequencerBase::Multicast_StartTransitioningToState_Implementation(EMusicState NewState) {
}

void AMusicSequencerBase::Multicast_ResetAudio_Implementation() {
}


