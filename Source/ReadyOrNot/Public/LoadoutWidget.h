#pragma once
#include "CoreMinimal.h"
#include "EArmourCoverage.h"
#include "EEquippingSwat.h"
#include "EItemCategory.h"
#include "EWeaponAttachmentType.h"
#include "LevelDataLookupTable.h"
#include "LoadoutCategory.h"
#include "LoadoutPreset.h"
#include "PreMissionPlanning.h"
#include "Templates/SubclassOf.h"
#include "LoadoutWidget.generated.h"

class ABaseItem;
class AReadyOrNotPlayerState;
class UArmourMaterial;
class UFMODEvent;
class ULoadoutInformationTableWidget;
class ULoadoutOverviewWidget;
class ULoadoutSlotAttachmentWidget;
class ULoadoutSlotWidget;
class ULoadoutUnitSelectWidget;
class ULoadoutVerticalItemListWidget;
class ULoadoutWidget;
class UUserWidget;
class UWeaponAttachment;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadoutWidget : public UPreMissionPlanning {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> HUDWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULoadoutUnitSelectWidget* WLoadoutCharacterSelect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULoadoutOverviewWidget* WLoadoutOverview;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULoadoutVerticalItemListWidget* VerticalItemList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULoadoutInformationTableWidget* InfoPanel;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EItemCategory, FName> CategoryCameraTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EItemCategory, FName> CategoryPoses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PrimaryDrawAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SidearmDrawAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PrimaryHolsterAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SidearmHolsterAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* WeaponHolsteredSound;
    
public:
    ULoadoutWidget();

private:
    UFUNCTION(BlueprintCallable)
    void UpdateWorkbenchCameraRotation(float DeltaTime);
    
    UFUNCTION(BlueprintCallable)
    void UpdatePreview(EItemCategory Selection);
    
    UFUNCTION(BlueprintCallable)
    void UpdateHUDStates();
    
    UFUNCTION(BlueprintCallable)
    void UpdateCurrentItem();
    
    UFUNCTION(BlueprintCallable)
    void UpdateAllPreviewWeaponAttachments(bool bIsWorkbench, TSubclassOf<ABaseItem> Weapon, bool bIsSidearm);
    
    UFUNCTION(BlueprintCallable)
    void SidearmChanged();
    
    UFUNCTION(BlueprintCallable)
    void ShowToolTip(FLevelDataLookupTable MissionDetails);
    
    UFUNCTION(BlueprintCallable)
    void ShowItemInfoPanel(ULoadoutSlotWidget* LoadoutSlot);
    
    UFUNCTION(BlueprintCallable)
    void ShowHUD();
    
    UFUNCTION(BlueprintCallable)
    void SetupWorkbenchCamera();
    
    UFUNCTION(BlueprintCallable)
    void SetupBindings();
    
    UFUNCTION(BlueprintCallable)
    void SetPresetModified(bool bPresetDirty);
    
    UFUNCTION(BlueprintCallable)
    void SetPreMissionCameraBySlot(EItemCategory LoadoutSlot, float BlendTime);
    
    UFUNCTION(BlueprintCallable)
    void SetPreMissionCamera(FName Tag, FName Animation, float BlendTime);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveQuartermasterSlot();
    
    UFUNCTION(BlueprintCallable)
    void SetActiveLoadout(const FString& LoadoutName, AReadyOrNotPlayerState* RoNPlayerState, EEquippingSwat EquippingUnit);
    
    UFUNCTION(BlueprintCallable)
    void SaveWeaponPreset(UUserWidget* TriggeringModal, FText TextEntry);
    
    UFUNCTION(BlueprintCallable)
    void SaveTacticalSlotcount(int32 TacticalSlotsCount);
    
    UFUNCTION(BlueprintCallable)
    void SaveSidearmAmmoSlotCount(int32 SidearmAmmoSlotCount);
    
    UFUNCTION(BlueprintCallable)
    void SavePrimaryAmmoSlotCount(int32 PrimaryAmmoSlotCount);
    
    UFUNCTION(BlueprintCallable)
    void SaveLoadoutPreset(UUserWidget* TriggeringModal, FText TextEntry);
    
    UFUNCTION(BlueprintCallable)
    void SaveGrenadeSlotCount(int32 GrenadeSlotsCount);
    
    UFUNCTION(BlueprintCallable)
    void SaveArmorCoverage(EArmourCoverage ArmourCoverage);
    
    UFUNCTION(BlueprintCallable)
    void SaveActiveLoadoutOld();
    
    UFUNCTION(BlueprintCallable)
    void RefreshItemInfoPanel(ULoadoutSlotWidget* LoadoutSlot);
    
    UFUNCTION(BlueprintCallable)
    void RefreshAttachmentInfoPanel(ULoadoutSlotWidget* LoadoutSlot);
    
    UFUNCTION(BlueprintCallable)
    void PrimaryChanged();
    
    UFUNCTION(BlueprintCallable)
    void PlaySetPreMissionCameraAnimation();
    
    UFUNCTION(BlueprintCallable)
    void OpenWeaponQuartermaster(ABaseItem* ItemToModify);
    
    UFUNCTION(BlueprintCallable)
    void OpenLoadoutPresetModal(const FString& CurrentPreset, bool bDelete);
    
    UFUNCTION(BlueprintCallable)
    void OpenItemList(bool bVerticalList, EItemCategory LoadoutSlot, const TArray<FLoadoutCategory>& GearCategoryClasses);
    
    UFUNCTION(BlueprintCallable)
    void OpenDeployableList(bool bVerticalList, EItemCategory LoadoutSlot, const TArray<FLoadoutCategory>& GearCategoryClasses, const TArray<TSubclassOf<ABaseItem>>& ExcludedItems);
    
    UFUNCTION(BlueprintCallable)
    void OpenAttachmentList(bool bVerticalList, TSubclassOf<ABaseItem> ItemData, EWeaponAttachmentType AttachmentType);
    
    UFUNCTION(BlueprintCallable)
    void OpenArmourMaterialList(bool bVerticalList);
    
    UFUNCTION(BlueprintCallable)
    void OpenArmorQuartermaster(ABaseItem* ItemToModify);
    
    UFUNCTION(BlueprintCallable)
    void OpenAmmoList(bool bVerticalList, FName ExcludedAmmoType, TSubclassOf<ABaseItem> Weapon);
    
    UFUNCTION(BlueprintCallable)
    void LookAtAttachmentSlot(EWeaponAttachmentType AttachmentSlot);
    
    UFUNCTION(BlueprintCallable)
    void LoadDefaultLoadout();
    
    UFUNCTION(BlueprintCallable)
    void ItemUnhovered(ULoadoutSlotWidget* TriggeringSlot);
    
    UFUNCTION(BlueprintCallable)
    void ItemHovered(ULoadoutSlotWidget* TriggeringSlot);
    
    UFUNCTION(BlueprintCallable)
    void ItemClicked(ULoadoutSlotWidget* TriggeringSlot);
    
    UFUNCTION(BlueprintCallable)
    bool IsNullAttachment(TSubclassOf<UWeaponAttachment> Attachment);
    
    UFUNCTION(BlueprintCallable)
    void InitializeWeaponAttachmentMap();
    
    UFUNCTION(BlueprintCallable)
    void InitializeQuartermaster();
    
    UFUNCTION(BlueprintCallable)
    void InitializeOverview();
    
    UFUNCTION(BlueprintCallable)
    void InitializeItemSelectionRemote(ULoadoutSlotWidget* TriggeringSlot);
    
    UFUNCTION(BlueprintCallable)
    void InitializeItemSelectionPanel(ULoadoutSlotWidget* TriggeringSlot);
    
    UFUNCTION(BlueprintCallable)
    void InitializeAttachmentSelectionPanel(ULoadoutSlotWidget* TriggeringSlot);
    
    UFUNCTION(BlueprintCallable)
    bool HolsterPreviewCharacterWeapon();
    
    UFUNCTION(BlueprintCallable)
    void HideItemList();
    
    UFUNCTION(BlueprintCallable)
    void HideItemInfoPanel();
    
    UFUNCTION(BlueprintCallable)
    void HideHUD();
    
    UFUNCTION(BlueprintCallable)
    void GoBack();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ULoadoutWidget* GetLoadoutWidget();
    
private:
    UFUNCTION(BlueprintCallable)
    void EquipTactical(const TArray<ABaseItem*> ItemData);
    
    UFUNCTION(BlueprintCallable)
    void EquipSidearmAttachments(EWeaponAttachmentType AttachmentType, UWeaponAttachment* AttachmentData, ABaseItem* AttachingWeapon);
    
    UFUNCTION(BlueprintCallable)
    void EquipSidearmAmmo(const TArray<FName>& SidearmAmmo);
    
    UFUNCTION(BlueprintCallable)
    void EquipPrimaryAttachments(EWeaponAttachmentType AttachmentType, UWeaponAttachment* AttachmentData, ABaseItem* AttachingWeapon);
    
    UFUNCTION(BlueprintCallable)
    void EquipPrimaryAmmo(const TArray<FName>& PrimaryAmmo);
    
    UFUNCTION(BlueprintCallable)
    void EquipLongTactical(ABaseItem* ItemData);
    
    UFUNCTION(BlueprintCallable)
    void EquipItem(ABaseItem* ItemData);
    
    UFUNCTION(BlueprintCallable)
    void EquipHeadwear(ABaseItem* ItemData);
    
    UFUNCTION(BlueprintCallable)
    void EquipGrenades(const TArray<ABaseItem*> ItemData);
    
    UFUNCTION(BlueprintCallable)
    void EquipAttachment(ABaseItem* AttachingWeapon, UWeaponAttachment* AttachmentData);
    
    UFUNCTION(BlueprintCallable)
    void EquipArmourMaterial(UArmourMaterial* ArmourMaterial);
    
    UFUNCTION(BlueprintCallable)
    void EquipArmor(ABaseItem* ItemData);
    
    UFUNCTION(BlueprintCallable)
    void DoItemUnhover();
    
    UFUNCTION(BlueprintCallable)
    void DeselectLoadoutSlot();
    
    UFUNCTION(BlueprintCallable)
    void DeselectAttachmentSlot();
    
    UFUNCTION(BlueprintCallable)
    void DeleteLoadoutPreset(UUserWidget* TriggeringModal, FText TextEntry);
    
    UFUNCTION(BlueprintCallable)
    void CloseLoadout();
    
    UFUNCTION(BlueprintCallable)
    void ClearPreset();
    
    UFUNCTION(BlueprintCallable)
    void CleanCurrentWeapon();
    
    UFUNCTION(BlueprintCallable)
    void CheckPreset();
    
    UFUNCTION(BlueprintCallable)
    void AttachmentUnhovered(ULoadoutSlotAttachmentWidget* AttachmentSlot);
    
    UFUNCTION(BlueprintCallable)
    void AttachmentHovered(ULoadoutSlotAttachmentWidget* AttachmentSlot);
    
    UFUNCTION(BlueprintCallable)
    void AttachmentClicked(ULoadoutSlotAttachmentWidget* AttachmentSlot);
    
    UFUNCTION(BlueprintCallable)
    void ApplyLoadoutPreset(FLoadoutPreset LoadoutPreset);
    
};

