#pragma once
#include "CoreMinimal.h"
#include "EDeadzoneStick.h"
#include "InputModifiers.h"
#include "EDeadzoneStick.h"
#include "ReadyOrNotInputModifierDeadZone.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew, MinimalAPI, Config=Engine)
class UReadyOrNotInputModifierDeadZone : public UInputModifier {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDeadZoneType Type;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float UpperThreshold;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDeadzoneStick DeadzoneStick;
    
    UReadyOrNotInputModifierDeadZone();

};

