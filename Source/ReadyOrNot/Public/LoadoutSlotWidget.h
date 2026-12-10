#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "AmmoTypeData.h"
#include "EItemCategory.h"
#include "EWeaponAttachmentType.h"
#include "LoadoutCategory.h"
#include "Templates/SubclassOf.h"
#include "LoadoutSlotWidget.generated.h"

class ABaseItem;
class UArmourMaterial;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadoutSlotWidget : public UCommonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EItemCategory LoadoutSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ABaseItem> ItemData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPrimary;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsAmmunition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAmmoTypeData AmmoType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsArmourMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UArmourMaterial* ArmourMaterialData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeaponAttachmentType AttachmentSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLoadoutCategory> GearCategoryClasses;
    
    ULoadoutSlotWidget();

    UFUNCTION(BlueprintCallable)
    void SetActive(bool NewIsActive);
    
};

