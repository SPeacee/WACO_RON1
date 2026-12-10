#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "CommPingSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UCommPingSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
    UCommPingSubsystem();

};

