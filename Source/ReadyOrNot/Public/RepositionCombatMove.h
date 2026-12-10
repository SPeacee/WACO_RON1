#pragma once
#include "CoreMinimal.h"
#include "BaseCombatMoveActivity.h"
#include "RepositionCombatMove.generated.h"

class ADoor;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API URepositionCombatMove : public UBaseCombatMoveActivity {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADoor* TheDoor;
    
public:
    URepositionCombatMove();

};

