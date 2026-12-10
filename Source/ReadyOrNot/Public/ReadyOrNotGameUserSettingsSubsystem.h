#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "ReadyOrNotGameUserSettingsSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotGameUserSettingsSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UReadyOrNotGameUserSettingsSubsystem();

};

