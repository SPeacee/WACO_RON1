#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_WorldActionIsAvailable.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_WorldActionIsAvailable : public UAIActionGate {
    GENERATED_BODY()
public:
    UAG_WorldActionIsAvailable();

};

