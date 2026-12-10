#pragma once
#include "CoreMinimal.h"
#include "AISystem.h"
#include "UObject/NoExportTypes.h"
#include "ReadyOrNotAISystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotAISystem : public UAISystem {
    GENERATED_BODY()
public:
    //UReadyOrNotAISystem();
    UReadyOrNotAISystem(const FObjectInitializer& ObjectInitializer); // Add ObjectInitializer

    UFUNCTION(BlueprintCallable)
    static bool WasRecentlyInCombat(float SinceSeconds, bool bCivilianCheck);
    
    UFUNCTION(BlueprintCallable)
    static bool ProjectPointToNav(FVector Point, FVector& OutLocation, FVector Extent);
    
};

