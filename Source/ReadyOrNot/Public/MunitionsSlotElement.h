#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "MunitionsSlotElement.generated.h"

class UImage;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMunitionsSlotElement : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* ElementImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ElementText;
    
    UMunitionsSlotElement();

};

