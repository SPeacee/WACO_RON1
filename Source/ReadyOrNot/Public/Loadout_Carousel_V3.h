#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Loadout_Carousel_V3.generated.h"

class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadout_Carousel_V3 : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* Text;
    
public:
    ULoadout_Carousel_V3();

    UFUNCTION(BlueprintCallable)
    void SetText(FText inputText);
    
};

