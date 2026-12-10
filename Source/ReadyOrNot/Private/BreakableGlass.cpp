#include "BreakableGlass.h"

ABreakableGlass::ABreakableGlass(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->NetDormancy = DORM_Initial;
    this->bCanSoundPass = false;
    this->TPMeleeImpactFMODEvent = NULL;
    this->MeleeImpactParticle = NULL;
}

void ABreakableGlass::Multicast_DestructibleHit_Implementation(FVector_NetQuantize Location) {
}

void ABreakableGlass::Multicast_ConvertHitAndExecute_Implementation(int32 FirstPositionBox, int32 TextureX, int32 TextureY, FVector_NetQuantize HitPosition, FVector_NetQuantize Direction, float Damage) {
}



void ABreakableGlass::ConvertHitAndExecute(FHitResult Hit, float Damage) {
}


