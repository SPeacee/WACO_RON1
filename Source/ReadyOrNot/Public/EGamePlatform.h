#pragma once
#include "CoreMinimal.h"
#include "EGamePlatform.generated.h"

UENUM(BlueprintType)
enum class EGamePlatform : uint8 {
    None,
    Other,
    Steam,
    SteamDeck,
    GeforceNow,
    Editor,
    Xbox,
    Playstation,
    EGS,
    XboxPC,
    MAX,
};

