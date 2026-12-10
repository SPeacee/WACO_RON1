#pragma once
#include "CoreMinimal.h"
#include "ELobbyState.generated.h"

UENUM(BlueprintType)
enum class ELobbyState : uint8 {
    Menu,
    Lobby,
    Game,
    MAX,
};

