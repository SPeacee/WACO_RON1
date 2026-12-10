#include "CCTVSystem.h"
#include "Components/SceneComponent.h"
#include "Net/UnrealNetwork.h"

ACCTVSystem::ACCTVSystem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->bWiredToTablet = false;
    this->CaptureFPS = 10;
    this->ActiveCamerasPercentage = 0.67f;
    this->CCTVWidgetMaterial = NULL;
}

void ACCTVSystem::WireCamerasToTablet() {
}

void ACCTVSystem::SetWired(bool bWired) {
}

bool ACCTVSystem::IsWired() const {
    return false;
}

ACCTVSystem* ACCTVSystem::GetCCTVSystem(const UObject* WorldContextObject) {
    return NULL;
}

void ACCTVSystem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ACCTVSystem, bWiredToTablet);
}


