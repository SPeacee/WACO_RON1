#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "SavedLoadout.h"
#include "Templates/SubclassOf.h"
#include "MunitionsSlot.generated.h"

class ABaseItem;
class AReadyOrNotGameState;
class UHorizontalBox;
class UReadyOrNotLoadoutManager;
class UTexture2D;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMunitionsSlot : public UCommonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SlotCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* ElementContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotGameState* gs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasElementsPrevious;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasElementsNext;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotLoadoutManager* LoadoutFunctionLibrary;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* PrimaryAmmoIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* SecondaryAmmoIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* CS_GasIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* FlashbangIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* StingerIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* C2ChargeIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* WedgeIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* PeppersprayIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* LockpickGunIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* TaserIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* NineBangIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<ABaseItem>> SlotItems;
    
    UMunitionsSlot();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateSlotText(int32 CurrentSlots, int32 MaxSlots);
    
    UFUNCTION(BlueprintCallable)
    void UpdateSlotCount();
    
    UFUNCTION(BlueprintCallable)
    void UpdateElementContainerPreview(FSavedLoadout PreviewLoadout);
    
    UFUNCTION(BlueprintCallable)
    void UpdateElementContainer();
    
    UFUNCTION(BlueprintCallable)
    void SetTacticalSlot();
    
    UFUNCTION(BlueprintCallable)
    void SetSecondaryAmmoSlot();
    
    UFUNCTION(BlueprintCallable)
    void SetPrimaryAmmoSlot();
    
    UFUNCTION(BlueprintCallable)
    void SetPreviewTacticalSlot(FSavedLoadout PreviewLoadout);
    
    UFUNCTION(BlueprintCallable)
    void SetPreviewSecondaryAmmoSlot(FSavedLoadout PreviewLoadout);
    
    UFUNCTION(BlueprintCallable)
    void SetPreviewPrimaryAmmoSlot(FSavedLoadout PreviewLoadout);
    
    UFUNCTION(BlueprintCallable)
    void SetPreviewGrenadeSlot(FSavedLoadout PreviewLoadout);
    
    UFUNCTION(BlueprintCallable)
    void SetGrenadeSlot();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CreateSeparator(bool bShouldCreateSeparator);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CreateElement(UTexture2D* Icon, int32 Amount, bool bIsAmmoElement, const FText& AmmoType);
    
};

