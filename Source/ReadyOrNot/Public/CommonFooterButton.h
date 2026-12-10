#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "CommonButtonImplementation.h"
#include "CommonFooterButton.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCommonFooterButton : public UCommonButtonImplementation {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle TriggeringInputActionVisual;
    
public:
    UCommonFooterButton();

    UFUNCTION(BlueprintCallable)
    void SetTriggeringInputActionVisual(const FDataTableRowHandle& InputActionRrw);
    
};

