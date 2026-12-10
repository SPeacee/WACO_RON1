#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateBrush.h"
#include "Blueprint/UserWidget.h"
#include "EItemCategory.h"
#include "ItemWheelElement.generated.h"

class UImage;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UItemWheelElement : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EItemCategory ElementCategory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* ElementImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush ElementBrush;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* CounterText;
    
public:
    UItemWheelElement();

protected:
    UFUNCTION(BlueprintCallable)
    bool ShowCounter();
    
    UFUNCTION(BlueprintCallable)
    void Selected(bool NewSelected);
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsSelectable();
    
};

