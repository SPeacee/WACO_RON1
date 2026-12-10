#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "ReadyOrNotAvoidanceManager.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotAvoidanceManager : public UWorldSubsystem {//UTickableWorldSubsystem PIE Play in Editor crash fix
    GENERATED_BODY()
public:
    UReadyOrNotAvoidanceManager();

};

