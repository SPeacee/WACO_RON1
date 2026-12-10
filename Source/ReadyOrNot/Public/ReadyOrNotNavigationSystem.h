#pragma once
#include "CoreMinimal.h"
#include "NavigationSystem.h"
#include "ReadyOrNotNavigationSystem.generated.h"

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API UReadyOrNotNavigationSystem : public UNavigationSystemV1 {
    GENERATED_BODY()
public:
    UReadyOrNotNavigationSystem();

};

