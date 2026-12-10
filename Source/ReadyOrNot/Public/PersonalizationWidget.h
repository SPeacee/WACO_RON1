#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "PersonalizationWidget.generated.h"

class ACharacterCustomizationPortal;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UPersonalizationWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACharacterCustomizationPortal* SpawnedFromPortal;
    
    UPersonalizationWidget();

};

