#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "MessageDisplayBox.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMessageDisplayBox : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MessageTxt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ButtonTxt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldQuitOnButtonPress;
    
    UMessageDisplayBox();

};

