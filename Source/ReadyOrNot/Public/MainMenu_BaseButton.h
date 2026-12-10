#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateColor.h"
#include "CommonButtonFMOD.h"
#include "MainMenu_BaseButton.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMainMenu_BaseButton : public UCommonButtonFMOD {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ButtonText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateColor NormalTextColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateColor HoveredTextColor;
    
    UMainMenu_BaseButton();

};

