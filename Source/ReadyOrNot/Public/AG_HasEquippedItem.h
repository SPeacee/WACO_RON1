#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_HasEquippedItem.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_HasEquippedItem : public UAIActionGate {
    GENERATED_BODY()
public:
    UAG_HasEquippedItem();

};

