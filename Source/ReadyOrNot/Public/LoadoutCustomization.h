#pragma once
#include "CoreMinimal.h"
#include "ECustomizationType.h"
#include "LoadoutItem.h"
#include "LoadoutCustomization.generated.h"

class UCustomizationDataBase;
class ULoadoutCustomization;
class UMaterialInterface;

UCLASS(Blueprintable)
class READYORNOT_API ULoadoutCustomization : public ULoadoutItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomizationDataBase* Asset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Variant;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UMaterialInterface> VariantIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText RequirementsText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutCustomization*> Children;
    
    ULoadoutCustomization();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    ECustomizationType GetCustomizationType() const;
    
};

