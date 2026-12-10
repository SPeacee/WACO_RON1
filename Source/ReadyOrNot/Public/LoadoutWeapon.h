#pragma once
#include "CoreMinimal.h"
#include "EWeaponAttachmentType.h"
#include "LoadoutEquipment.h"
#include "Templates/SubclassOf.h"
#include "LoadoutWeapon.generated.h"

class UWeaponAttachment;

UCLASS(Blueprintable)
class READYORNOT_API ULoadoutWeapon : public ULoadoutEquipment {
    GENERATED_BODY()
public:
    ULoadoutWeapon();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<EWeaponAttachmentType> GetSupportedAttachmentTypes() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<TSubclassOf<UWeaponAttachment>> GetSupportedAttachmentsOfType(EWeaponAttachmentType Type) const;
    
};

