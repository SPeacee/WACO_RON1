#pragma once
#include "CoreMinimal.h"
#include "CommonButtonBase.h"
#include "CommonButtonStyleFMOD.generated.h"

class UFMODEvent;

UCLASS(Blueprintable)
class READYORNOT_API UCommonButtonStyleFMOD : public UCommonButtonStyle {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* OnHoveredEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* OnClickedEvent;
    
    UCommonButtonStyleFMOD();

};

