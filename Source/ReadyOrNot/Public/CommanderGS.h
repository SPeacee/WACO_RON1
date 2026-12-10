#pragma once
#include "CoreMinimal.h"
#include "CoopGS.h"
#include "CommanderGS.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ACommanderGS : public ACoopGS {
    GENERATED_BODY()
public:
    ACommanderGS(const FObjectInitializer& ObjectInitializer);

};

