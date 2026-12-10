#include "ObjectivePoint.h"
#include "MapActorComponent.h"
#include "Net/UnrealNetwork.h"
#include "ObjectiveMarkerComponent.h"

AObjectivePoint::AObjectivePoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UObjectiveMarkerComponent>(TEXT("Objective Marker Component"));
    this->TiedToActor = NULL;
    this->ObjectiveMarkerComponent = (UObjectiveMarkerComponent*)RootComponent;
    this->MapActorComponent = CreateDefaultSubobject<UMapActorComponent>(TEXT("Map Actor Component"));
}

void AObjectivePoint::ToggleObjectiveMarkerVisibility() {
}

void AObjectivePoint::ShowObjectiveMarker() {
}

void AObjectivePoint::InitSettings(FSlateBrush Icon, FText Text, float ShowMarkerAtDistance) {
}

void AObjectivePoint::HideObjectiveMarker() {
}

void AObjectivePoint::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AObjectivePoint, ObjectiveMarkerComponent);
    DOREPLIFETIME(AObjectivePoint, MapActorComponent);
}


