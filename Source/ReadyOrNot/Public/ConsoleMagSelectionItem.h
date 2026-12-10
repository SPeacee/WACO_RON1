#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "ConsoleMagSelectionItem.generated.h"

class UImage;
class UMaterial;
class UMaterialInstanceDynamic;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UConsoleMagSelectionItem : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterial* MagazineMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* MagazineIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* SelectedIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* MagazineText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* MagazineMaterialDynamic;
    
    UConsoleMagSelectionItem();

    UFUNCTION(BlueprintCallable)
    void UpdateMagPercentage(float Percentage);
    
    UFUNCTION(BlueprintCallable)
    void SetSelected(bool bCond);
    
    UFUNCTION(BlueprintCallable)
    void SetMagIndex(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    int32 GetMagIndex();
    
};

