#pragma once
#include "CoreMinimal.h"
#include "ItemWheelElement.h"
#include "ItemWheelMagazineElement.generated.h"

class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UItemWheelMagazineElement : public UItemWheelElement {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* MagazineType;
    
public:
    UItemWheelMagazineElement();

};

