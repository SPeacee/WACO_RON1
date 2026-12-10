#include "LoadoutWeapon.h"
#include "Templates/SubclassOf.h"

ULoadoutWeapon::ULoadoutWeapon() {
}

TArray<EWeaponAttachmentType> ULoadoutWeapon::GetSupportedAttachmentTypes() const {
    return TArray<EWeaponAttachmentType>();
}

TArray<TSubclassOf<UWeaponAttachment>> ULoadoutWeapon::GetSupportedAttachmentsOfType(EWeaponAttachmentType Type) const {
    return TArray<TSubclassOf<UWeaponAttachment>>();
}


