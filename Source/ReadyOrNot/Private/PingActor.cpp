#include "PingActor.h"
#include "MapActorComponent.h"
#include "Net/UnrealNetwork.h"
#include "ObjectiveMarkerComponent.h"

APingActor::APingActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UObjectiveMarkerComponent>(TEXT("Objective Marker Component"));
    this->PingedActor = NULL;
    this->ObjectiveMarkerComponent = (UObjectiveMarkerComponent*)RootComponent;
    this->MapActorComponent = CreateDefaultSubobject<UMapActorComponent>(TEXT("Map Actor Component"));
}

void APingActor::ToggleObjectiveMarkerVisibility() const {
}

void APingActor::ShowObjectiveMarker() const {
}

void APingActor::Setup(AActor* InActor) {
}

void APingActor::OnRep_SetPingText() {
}

void APingActor::OnRep_SetIconBrush() {
}

void APingActor::HideObjectiveMarker() const {
}

void APingActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APingActor, PingedActor);
    DOREPLIFETIME(APingActor, IconBrush);
    DOREPLIFETIME(APingActor, PingText);
    DOREPLIFETIME(APingActor, ObjectiveMarkerComponent);
    DOREPLIFETIME(APingActor, MapActorComponent);
}


