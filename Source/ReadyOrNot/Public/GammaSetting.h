#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "GammaSetting.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UGammaSetting : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GammaValue;
    
    UGammaSetting();

    UFUNCTION(BlueprintCallable)
    static void SetGammaValue(float NewGammaValue);
    
    UFUNCTION(BlueprintCallable)
    static void LoadAndSetGammaValue();
    
};

