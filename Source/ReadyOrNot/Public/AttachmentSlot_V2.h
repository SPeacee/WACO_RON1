#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "EWeaponAttachmentType.h"
#include "Templates/SubclassOf.h"
#include "AttachmentSlot_V2.generated.h"

class UTextBlock;
class UTexture2D;
class UWeaponAttachment;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAttachmentSlot_V2 : public UCommonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeaponAttachmentType AttachmentType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* ItemImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* EmptyImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ItemName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ItemType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWeaponAttachment* Attachment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Equipped;
    
public:
    UAttachmentSlot_V2();

protected:
    UFUNCTION(BlueprintCallable)
    void SetEquipped(bool IsEquipped);
    
    UFUNCTION(BlueprintCallable)
    void SetAttachmentType(EWeaponAttachmentType Type);
    
    UFUNCTION(BlueprintCallable)
    void SetAttachment(UWeaponAttachment* WeaponAttachment);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshAttachmentInfo();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnEquipped();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetEquipped();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EWeaponAttachmentType GetAttachmentType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<UWeaponAttachment> GetAttachment();
    
};

