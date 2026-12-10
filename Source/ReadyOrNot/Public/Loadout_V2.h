#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "EEquippingSwat.h"
#include "EItemCategory.h"
#include "EItemType.h"
#include "ENVGStyle.h"
#include "LoadoutPreset.h"
#include "SavedLoadout.h"
#include "SavedWeaponAttachmentData.h"
#include "SavedWeaponPreset.h"
#include "Templates/SubclassOf.h"
#include "WeaponData.h"
#include "Loadout_V2.generated.h"

class ABaseItem;
class ABaseWeapon;
class APlayerCharacter;
class AReadyOrNotCharacter;
class AReadyOrNotGameState;
class AReadyOrNotPlayerController;
class AReadyOrNotPlayerState;
class UCommonActivatableWidgetStack;
class ULoadoutSlotWidget;
class UOverview_V2;
class UReadyOrNotLoadoutManager;
class UWeaponAttachment;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadout_V2 : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverview_V2* OverviewWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonActivatableWidgetStack* WidgetStack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotGameState* gs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotPlayerController* PC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotPlayerState* ps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AReadyOrNotCharacter*, AReadyOrNotPlayerState*> PlayerStatePreviewMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<APlayerCharacter> RedTeamClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<APlayerCharacter> BlueTeamClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<APlayerCharacter> VIPClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<ABaseItem>, FSavedWeaponPreset> WeaponToWeaponPresetsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotPlayerState* EquippingPlayerState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEquippingSwat, FSavedLoadout> LastSavedLoadout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEquippingSwat, FSavedLoadout> LastEquippedPreviewLoadout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PrimaryDrawAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PrimaryHolsterAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SidearmDrawAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SidearmHolsterAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CurrentPreviewAnimation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CurrentCameraTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HolsterTimeRemaining;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EItemCategory, FName> CategoryCameraTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EItemCategory, FName> CategoryPoses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ApplyingPresets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UsingPreset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool PresetDirty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool VerticalListOpen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ListVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* AnimExtendListSlide;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, ABaseItem*> WorkBenchItemPtrMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<ABaseItem>, FSavedWeaponAttachmentData> WeaponToAttachmentsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsCustomizingPrimary;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ActiveCameraTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULoadoutSlotWidget* CurrentActiveSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* FadeOut;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* LoadoutPreviewCharacter;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotLoadoutManager* LoadoutFunctionLibrary;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequireExplicitSave;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanExit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAutoSetDefaultCamera;
    
    ULoadout_V2();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateWorkbenchItemAttachments(FSavedLoadout Loadout, bool IsSecondary);
    
    UFUNCTION(BlueprintCallable)
    void UpdatePreviewWeaponAttachments(bool IsSecondary, TSubclassOf<UWeaponAttachment> Attachment);
    
private:
    UFUNCTION(BlueprintCallable)
    void UpdatePreviewCharacterSecondary();
    
    UFUNCTION(BlueprintCallable)
    void UpdatePreviewCharacterPrimary();
    
protected:
    UFUNCTION(BlueprintCallable)
    void UpdatePreviewCharacterLongTactical();
    
    UFUNCTION(BlueprintCallable)
    void UpdatePreviewCharacterHeadwear();
    
    UFUNCTION(BlueprintCallable)
    void UpdatePreviewCharacterArmour();
    
    UFUNCTION(BlueprintCallable)
    void UpdatePreviewCharacter(FName Tag);
    
    UFUNCTION(BlueprintCallable)
    void UpdateDefaultPreviewCharacter();
    
    UFUNCTION(BlueprintCallable)
    void SetWorkbenchItemClass(TSubclassOf<ABaseItem> Item, FName Tag, FSavedLoadout Loadout);
    
    UFUNCTION(BlueprintCallable)
    void SetSecondaryWeapon(FWeaponData WeaponData);
    
    UFUNCTION(BlueprintCallable)
    void SetPrimaryWeapon(FWeaponData WeaponData);
    
    UFUNCTION(BlueprintCallable)
    void SetNvgStyle(ENVGStyle NvgStyle);
    
    UFUNCTION(BlueprintCallable)
    void SetLongTactical(TSubclassOf<ABaseItem> LongTactical);
    
    UFUNCTION(BlueprintCallable)
    void SetLockInput(bool bShouldLockInput);
    
    UFUNCTION(BlueprintCallable)
    void SetItem(EItemType ItemType, TSubclassOf<ABaseItem> ItemClass);
    
    UFUNCTION(BlueprintCallable)
    void SetHelmetMount(TSubclassOf<ABaseItem> HelmetMount);
    
    UFUNCTION(BlueprintCallable)
    void SetHeadwear(TSubclassOf<ABaseItem> Headwear);
    
    UFUNCTION(BlueprintCallable)
    void SetFacewear(TSubclassOf<ABaseItem> Facewear);
    
    UFUNCTION(BlueprintCallable)
    void SetDefaultCamera(float BlendTime);
    
    UFUNCTION(BlueprintCallable)
    void SetBodyArmour(TSubclassOf<ABaseItem> BodyArmour);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveCameraByTagWithFade(FName Tag, float BlendTime, float FadeTime);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveCameraByTag(FName Tag, float BlendTime);
    
    UFUNCTION(BlueprintCallable)
    void SaveStoredWeaponAttachments();
    
public:
    UFUNCTION(BlueprintCallable)
    void SaveLoadouts();
    
    UFUNCTION(BlueprintCallable)
    void RotateLoadoutCharacter(float InRotation, bool bSetVelocity);
    
    UFUNCTION(BlueprintCallable)
    void ReleaseCharacter();
    
protected:
    UFUNCTION(BlueprintCallable)
    void PlayAnimationOnPreviewCharacterByName(FName Animation);
    
    UFUNCTION(BlueprintCallable)
    void PlayAnimationOnPreviewCharacter(const FString& Animation);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OpenCustomization();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSwatCharacterChanged();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLoadoutSaved();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLoadoutPresetsSaved();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLoadoutPresetsLoaded();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLoadoutLoaded();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLoadoutItemPresetsSaved();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLoadoutItemPresetsLoaded();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLoadoutItemAttachmentsSaved();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnLoadoutItemAttachmentsLoaded();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFocusFullyLost();
    
    UFUNCTION(BlueprintCallable)
    void LoadWeaponPresets();
    
    UFUNCTION(BlueprintCallable)
    void LoadStoredWeaponAttachments();
    
    UFUNCTION(BlueprintCallable)
    void LoadAddAttachment(ABaseWeapon* BaseWeapon, TSubclassOf<UWeaponAttachment> Attachment, bool bReplicateAttachment);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTearingDown();
    
protected:
    UFUNCTION(BlueprintCallable)
    void HidePrimaryAndSecondary();
    
    UFUNCTION(BlueprintCallable)
    void HidePrimary(bool bIsHidden);
    
public:
    UFUNCTION(BlueprintCallable)
    void GrabCharacter();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetInputLocked();
    
    UFUNCTION(BlueprintCallable)
    AReadyOrNotCharacter* GetDefaultPreviewCharacter();
    
public:
    UFUNCTION(BlueprintCallable)
    void ExitLoadout(bool bSafeExit);
    
protected:
    UFUNCTION(BlueprintCallable)
    void ApplyLoadoutPreset(FLoadoutPreset LoadoutPreset);
    
};

