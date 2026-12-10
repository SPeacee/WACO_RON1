#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "Components/Image.h"
#include "GamepadLayoutImage.generated.h"

class UGamepadLayoutImage;

UCLASS(Blueprintable)
class READYORNOT_API UGamepadLayoutImage : public UImage {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKey> TargetInputs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGamepadLayoutImage* RequiredParent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowWhenInvalid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDimWhenInvalid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DimPercent;
    
    UGamepadLayoutImage();

};

