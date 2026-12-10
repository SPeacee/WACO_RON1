#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "AmmoTypeData.h"
#include "EItemCategory.h"
#include "EWeaponAttachmentType.h"
#include "SavedLoadout.h"
#include "Templates/SubclassOf.h"
#include "LoadoutInformationTableWidget.generated.h"

class ABaseItem;
class UArmourMaterial;
class UWeaponAttachment;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadoutInformationTableWidget : public UUserWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnModifyWeaponButtonClicked, ABaseItem*, ItemToModify);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnInfoPanelRemoved);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnInfoPanelRemoveAttachmentClicked, EWeaponAttachmentType, WeaponSlot);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnInfoPanelAttachmentClicked, EWeaponAttachmentType, WeaponSlot, UWeaponAttachment*, AttachmentData);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnCancelRefresh);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnModifyWeaponButtonClicked OnModifyWeaponButtonClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInfoPanelRemoved OnInfoPanelRemoved;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCancelRefresh OnCancelRefresh;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInfoPanelAttachmentClicked OnInfoPanelAttachmentClicked;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnInfoPanelRemoveAttachmentClicked OnInfoPanelRemoveAttachmentClicked;
    
    ULoadoutInformationTableWidget();

    UFUNCTION(BlueprintCallable)
    void RefreshPanelItemInfo(FSavedLoadout ActiveLoadout, TSubclassOf<ABaseItem> ItemClass, EItemCategory LoadoutSlot, bool bRestricted);
    
    UFUNCTION(BlueprintCallable)
    void RefreshPanelArmourMaterial(UArmourMaterial* ArmourMaterial);
    
    UFUNCTION(BlueprintCallable)
    void RefreshPanelAmmoInfo(FAmmoTypeData AmmoType, TSubclassOf<ABaseItem> ItemClass);
    
};

