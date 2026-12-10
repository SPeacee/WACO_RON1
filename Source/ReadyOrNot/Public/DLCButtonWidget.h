#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "EGameVersionRestriction.h"
#include "DLCButtonWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UDLCButtonWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EGameVersionRestriction> Dlc;
    
public:
    UDLCButtonWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetUrl() const;
    
};

