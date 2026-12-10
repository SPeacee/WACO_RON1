#pragma once
#include "CoreMinimal.h"
#include "Subsystems/LocalPlayerSubsystem.h"
#include "LevelStreamingManagerSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ULevelStreamingManagerSubsystem : public ULocalPlayerSubsystem {
    GENERATED_BODY()
public:
    ULevelStreamingManagerSubsystem();

};

