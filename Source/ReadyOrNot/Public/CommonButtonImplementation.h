#pragma once
#include "CoreMinimal.h"
#include "Framework/Text/TextLayout.h"
#include "Styling/SlateTypes.h"
#include "CommonButtonFMOD.h"
#include "Templates/SubclassOf.h"
#include "CommonButtonImplementation.generated.h"

class UCommonButtonStyle;
class UCommonTextBlock;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class UCommonButtonImplementation : public UCommonButtonFMOD {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideTextStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ETextJustify::Type> LabelJustification;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETextTransformPolicy LabelTransformPolicy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideButtonStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UCommonButtonStyle> KeyboardButtonStyle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UCommonButtonStyle> GamepadButtonStyle;
    
    UCommonButtonImplementation();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    UCommonTextBlock* BP_GetButtonLabel() const;
    
};

