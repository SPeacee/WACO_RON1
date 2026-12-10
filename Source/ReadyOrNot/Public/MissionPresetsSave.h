#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "MissionPresetsSave.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UMissionPresetsSave : public USaveGame {
    GENERATED_BODY()
public:
    UMissionPresetsSave();

};

