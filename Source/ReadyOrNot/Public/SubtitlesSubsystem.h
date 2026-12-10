#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "SubtitlesSubsystem.generated.h"

UCLASS(Blueprintable, Config=Game)
class READYORNOT_API USubtitlesSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    USubtitlesSubsystem();

};

