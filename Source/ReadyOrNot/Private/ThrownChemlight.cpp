#include "ThrownChemlight.h"
#include "Components/PointLightComponent.h"

AThrownChemlight::AThrownChemlight(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = false;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_None;
    this->LightSource = CreateDefaultSubobject<UPointLightComponent>(TEXT("LightSource"));
    this->EmissiveBrightness = 7.00f;
    this->LightIntensity = 45.00f;
    this->InitialGlowSpeed = 2.00f;
    this->LightDimSpeed = 30.00f;
    this->DestroyedDimSpeed = 30.00f;
    this->StartDimTime = 1800.00f;
    this->TotalLifeTime = 2000.00f;
    this->DestroyedDecal = NULL;
    this->LightZOffset = 5.00f;
    this->LightAdditionalHeight = 5.00f;
    this->DestroyedDecalSize = 50.00f;
    this->ChemlightMaterialInstance = NULL;
    this->LightSource->SetupAttachment(StaticMesh);
}


