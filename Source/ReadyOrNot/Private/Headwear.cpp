#include "Headwear.h"
#include "Net/UnrealNetwork.h"

AHeadwear::AHeadwear(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bHasHelmet = true;
    this->bHasHeadset = true;
    this->bCheckForCompatibility = false;
    this->Durability = 0.00f;
    this->DamageReduction = 1.00f;
    this->RicochetChance = 0.00f;
    this->RicochetEvent = NULL;
    this->bProtectsAgainstInstantKnockout = false;
    this->bUseMaskVoiceFilter = false;
    this->PaperdollTexture_WithHelmet = NULL;
    this->PaperdollTexture_WithHelmet_Crouch = NULL;
    this->PaperdollTexture_NoHelmet = NULL;
    this->PaperdollTexture_NoHelmet_Crouch = NULL;
    this->MaskOverlay = NULL;
    this->bEnablePostProcess = false;
    this->bOverrideBreathingSound = false;
    this->GapBetweenBreaths = 2.50f;
    this->bSpawnedOverlay = false;
    this->SpawnedMaskOverlay = NULL;
}

void AHeadwear::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AHeadwear, Durability);
}


