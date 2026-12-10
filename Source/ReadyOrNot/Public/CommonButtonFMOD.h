#pragma once
#include "CoreMinimal.h"
#include "CommonButtonBase.h"
#include "CommonButtonFMOD.generated.h"

class UFMODEvent;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCommonButtonFMOD : public UCommonButtonBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* OnHoveredEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* OnClickedEvent;
    
    UCommonButtonFMOD();

};

