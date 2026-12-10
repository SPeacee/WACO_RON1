#include "SkinComponent.h"
#include "Templates/SubclassOf.h"

USkinComponent::USkinComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRequiresDLC = false;
    this->Dlc = EGameVersionRestriction::GVR_NoRestriction;
    this->bResetsToFactorySkin = false;
    this->LockedToTeam = ETeamType::TT_NONE;
}

void USkinComponent::ResetSkin() {
}

bool USkinComponent::IsFactorySkin() {
    return false;
}

bool USkinComponent::HasDLCUnlocked() {
    return false;
}

UTexture2D* USkinComponent::GetClassDefaultIcon(TSubclassOf<USkinComponent> SkinComponent) {
    return NULL;
}


