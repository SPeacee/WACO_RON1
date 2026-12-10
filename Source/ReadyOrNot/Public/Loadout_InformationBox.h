#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "AttachmentEffects.h"
#include "EWeaponAttachmentType.h"
#include "Templates/SubclassOf.h"
#include "Loadout_InformationBox.generated.h"

class ABaseItem;
class ABaseWeapon;
class AReadyOrNotGameState;
class UArmourMaterial;
class UReadyOrNotLoadoutManager;
class UTextBlock;
class UVerticalBox;
class UWeaponAttachment;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadout_InformationBox : public UCommonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* txt_Category;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* txt_Class;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* txt_ItemName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* txt_Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* txt_Rounds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* txt_Recoil;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* txt_FireRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* txt_Capacity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* VB_Attachments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* VB_Effects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVerticalBox* VB_Stats;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotGameState* gs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotLoadoutManager* LoadoutFunctionLibrary;
    
public:
    ULoadout_InformationBox();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateMaterialInfo(UArmourMaterial* ArmorMaterial, FText CurrentItemCategory);
    
    UFUNCTION(BlueprintCallable)
    void UpdateInfoBox(ABaseItem* Item, FText CurrentItemCategory, bool IsItemWeapon);
    
    UFUNCTION(BlueprintCallable)
    void UpdateEffectsInfo(UWeaponAttachment* Attachment, FText CurrentItemCategory);
    
    UFUNCTION(BlueprintCallable)
    TArray<FAttachmentEffects> SetEffects(UWeaponAttachment* Attachment);
    
    UFUNCTION(BlueprintCallable)
    void SetCategory(FText CurrentItemCategory);
    
    UFUNCTION(BlueprintCallable)
    void SetAttachments(TSubclassOf<ABaseWeapon> BaseWeapon, bool IsSecondary);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CreateEffectsElement(const TArray<FAttachmentEffects>& AttachmentEffects);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CreateAttachmentElement(const TArray<UWeaponAttachment*>& Attachments, const TArray<EWeaponAttachmentType>& AttachmentTypes);
    
};

