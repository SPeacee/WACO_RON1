#include "DestructibleVehicle.h"
#include "Components/ArrowComponent.h"
#include "Components/SphereComponent.h"
#include "Components/SpotLightComponent.h"
#include "Components/StaticMeshComponent.h"
#include "FMODAudioComponent.h"
#include "Net/UnrealNetwork.h"

ADestructibleVehicle::ADestructibleVehicle(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->NetDormancy = DORM_DormantAll;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("CarBody"));
    this->bComplexVehicle = true;
    this->bLightsOn = false;
    this->BodyImpactEvent = NULL;
    this->BodyBreakEvent = NULL;
    this->ChanceToCauseAlarmOnDamage = 1.00f;
    this->AlarmPlayLength = 30.00f;
    this->AlarmHeadLightsFlashInterval = 1.00f;
    this->ChanceToCauseAirbagToDeployOnDamage = 1.00f;
    this->AirbagParticle = NULL;
    this->AirbagEvent = NULL;
    this->GlassHealth = 150.00f;
    this->GlassDamageToApply = 1000.00f;
    this->GlassImpactEvent = NULL;
    this->GlassBreakEvent = NULL;
    this->RollAmountOnTireDamage = 2.00f;
    this->PitchAmountOnTireDamage = 2.00f;
    this->SinkAmountOnTireDamage = -2.00f;
    this->TireDeflationInterpSpeed = 0.25f;
    this->TireDeflateEvent = NULL;
    this->FlatTireMesh = NULL;
    this->bUseSimplifiedLights = false;
    this->SimplifiedLightsOnMaterial = NULL;
    this->SimplifiedLightsOffMaterial = NULL;
    this->FrontLightsOnMaterial = NULL;
    this->FrontLightsOffMaterial = NULL;
    this->RearLightsOnMaterial = NULL;
    this->RearLightsOffMaterial = NULL;
    this->SimplifiedLightsMaterialIndex = 0;
    this->FrontLeftLightsMaterialIndex = 0;
    this->FrontRightLightsMaterialIndex = 0;
    this->RearLightsMaterialIndex = 0;
    this->bLeftLightDestroyed = false;
    this->bRightLightDestroyed = false;
    this->bFrontLeftTireDestroyed = false;
    this->bFrontRightTireDestroyed = false;
    this->bRearLeftTireDestroyed = false;
    this->bRearRightTireDestroyed = false;
    this->CarBody = (UStaticMeshComponent*)RootComponent;
    this->AirBag = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("AirBag"));
    this->AirBagEffects = CreateDefaultSubobject<UArrowComponent>(TEXT("AirBagEffects"));
    this->FrontLeftTire = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("FrontLeftTyre"));
    this->FrontRightTire = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("FrontRightTyre"));
    this->RearLeftTire = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RearLeftTyre"));
    this->RearRightTire = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RearRightTyre"));
    this->LeftLightCollision = CreateDefaultSubobject<USphereComponent>(TEXT("LeftLightCollision"));
    this->RightLightCollision = CreateDefaultSubobject<USphereComponent>(TEXT("RightLightCollision"));
    this->LeftHeadLight = CreateDefaultSubobject<USpotLightComponent>(TEXT("LeftHeadLight"));
    this->RightHeadLight = CreateDefaultSubobject<USpotLightComponent>(TEXT("RightHeadLight"));
    this->AlarmAudio = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("AlarmAudio"));
    this->AirBag->SetupAttachment(RootComponent);
    this->AirBagEffects->SetupAttachment(RootComponent);
    this->FrontLeftTire->SetupAttachment(RootComponent);
    this->FrontRightTire->SetupAttachment(RootComponent);
    this->RearLeftTire->SetupAttachment(RootComponent);
    this->RearRightTire->SetupAttachment(RootComponent);
    this->LeftLightCollision->SetupAttachment(RootComponent);
    this->RightLightCollision->SetupAttachment(RootComponent);
    this->LeftHeadLight->SetupAttachment(LeftLightCollision);
    this->RightHeadLight->SetupAttachment(RightLightCollision);
    this->AlarmAudio->SetupAttachment(RootComponent);
}

void ADestructibleVehicle::StopCarAlarm() {
}

void ADestructibleVehicle::Multicast_ShatterGlass_Implementation(UDestructibleVehicleGlassComponent* Glass) {
}

void ADestructibleVehicle::Multicast_PlayTireDestroyedEffects_Implementation(UStaticMeshComponent* TireMesh) {
}

void ADestructibleVehicle::Multicast_PlayAudioEvent_Implementation(UFMODEvent* Event, FVector_NetQuantize Location) {
}

void ADestructibleVehicle::Multicast_DeployCarFeatures_Implementation(bool bAirbag, bool bCarAlarm, bool bDisableLeftLight, bool bDisableRightLight) {
}

void ADestructibleVehicle::Multicast_BreakGlass_Implementation(UDestructibleVehicleGlassComponent* Glass) {
}

void ADestructibleVehicle::Multicast_BreakBodyPart_Implementation(UDestructibleVehicleBodyPart* BodyPart) {
}

void ADestructibleVehicle::FlashHeadLights() {
}

void ADestructibleVehicle::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADestructibleVehicle, bFrontLeftTireDestroyed);
    DOREPLIFETIME(ADestructibleVehicle, bFrontRightTireDestroyed);
    DOREPLIFETIME(ADestructibleVehicle, bRearLeftTireDestroyed);
    DOREPLIFETIME(ADestructibleVehicle, bRearRightTireDestroyed);
}


