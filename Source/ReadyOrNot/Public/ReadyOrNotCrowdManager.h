#pragma once
#include "CoreMinimal.h"
#include "Navigation/CrowdManager.h"
#include "ReadyOrNotCrowdManager.generated.h"

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API UReadyOrNotCrowdManager : public UCrowdManager {
    GENERATED_BODY()
public:
    UReadyOrNotCrowdManager();

};

