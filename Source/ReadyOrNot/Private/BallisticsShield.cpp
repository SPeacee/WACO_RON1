#include "BallisticsShield.h"
#include "Net/UnrealNetwork.h"

ABallisticsShield::ABallisticsShield(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bDisableKinematicPhysicsWhenEquipped = false;
    this->PistolEquippedWithShield = NULL;
    this->ShieldHitEvent = NULL;
    this->ShieldHitCameraShake = NULL;
    this->GlassMaterialInstance = NULL;
    this->Damage = 0;
    this->GlassPhaseParam = 0.00f;
    this->bShieldUp = false;
}

void ABallisticsShield::Server_SetShieldTransition_Implementation(const bool bTransitionUp) {
}
bool ABallisticsShield::Server_SetShieldTransition_Validate(const bool bTransitionUp) {
    return true;
}

void ABallisticsShield::Multicast_SetShieldTransition_Implementation(const bool bTransitionUp) {
}

void ABallisticsShield::Client_SetPistol_Implementation(ABaseItem* newPistol) {
}

void ABallisticsShield::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABallisticsShield, PistolEquippedWithShield);
    DOREPLIFETIME(ABallisticsShield, GlassPhaseParam);
    DOREPLIFETIME(ABallisticsShield, bShieldUp);
}


