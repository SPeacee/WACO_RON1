#pragma once
#include "CoreMinimal.h"
#include "BaseCombatMoveActivity.h"
#include "MoveToZoneCombatMove.generated.h"

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UMoveToZoneCombatMove : public UBaseCombatMoveActivity {
    GENERATED_BODY()
public:
    UMoveToZoneCombatMove();

};

