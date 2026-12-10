#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "Styling/SlateColor.h"
#include "GamepadControlSchemeAction.h"
#include "GamepadControlSchemeKeyPair.h"
#include "GamepadLayoutEntry.generated.h"

class UCommonTextBlock;
class URichTextBlock;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UGamepadLayoutEntry : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGamepadControlSchemeKeyPair TargetInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bColorCustomized;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateColor CustomizedColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateColor DefaultColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* BindModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonTextBlock* BindDescription;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* CustomizedModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* Gamepad_Glyph;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* Gamepad_Glyph_Pair;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsLeftDirection;
    
    UGamepadLayoutEntry();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetupInputs(const TArray<FGamepadControlSchemeAction>& Actions, bool bInIsLeftDirection);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSetup(const FGamepadControlSchemeAction Action);
    
};

