#pragma once
#include "CoreMinimal.h"
#include "DefaultCharacterCustomization.generated.h"

class UCustomizationCharacter;
class UCustomizationSkin;
class UCustomizationVoice;

USTRUCT(BlueprintType)
struct FDefaultCharacterCustomization {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomizationCharacter* Character;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomizationVoice* Voice;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCustomizationSkin* ArmorSkin;
    
    READYORNOT_API FDefaultCharacterCustomization();
};

