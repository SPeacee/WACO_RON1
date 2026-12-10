#include "NightvisionGoggles.h"
#include "Net/UnrealNetwork.h"

ANightvisionGoggles::ANightvisionGoggles(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bDisableTickWhenNotEquipped = false;
    this->bShouldTickAnimBPWhenNotEquipped = true;
    this->bShowStaticMeshOnBody = false;
    this->SpawnedWidget = NULL;
    this->PostProcessingEffectName = TEXT("NVG");
    this->GlobalMaterialParameters = NULL;
    this->NVGGlobalParameterName = TEXT("NightvisionEnabled");
    this->NightVisionFirstPersonWidget = NULL;
    this->FirstPersonCameraOffset = 0.00f;
    this->NvgStyle = ENVGStyle::GreenPhosphor;
    this->bNVGOn = false;
    this->bTogglingNVG = false;
}

void ANightvisionGoggles::SpawnNightvisionWidget() {
}

void ANightvisionGoggles::Server_SetTogglingNVG_Implementation(bool bNewTogglingNVG) {
}
bool ANightvisionGoggles::Server_SetTogglingNVG_Validate(bool bNewTogglingNVG) {
    return true;
}



void ANightvisionGoggles::DestroyNightvisionWidget() {
}

void ANightvisionGoggles::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ANightvisionGoggles, bNVGOn);
    DOREPLIFETIME(ANightvisionGoggles, bTogglingNVG);
}


