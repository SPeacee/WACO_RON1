#include "HelicopterPath.h"

AHelicopterPath::AHelicopterPath(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->bLoop = false;
    this->bInterruptOnTargetFound = true;
    this->CurrentNode = NULL;
}

void AHelicopterPath::ResetPath(bool bMoveToNearest, FVector helicopterLocation) {
}

void AHelicopterPath::NextNode() {
}

AHelicopterPathNode* AHelicopterPath::GetCurrentNode() {
    return NULL;
}


