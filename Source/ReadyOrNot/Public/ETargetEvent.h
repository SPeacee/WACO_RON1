#pragma once
#include "CoreMinimal.h"
#include "ETargetEvent.generated.h"

UENUM(BlueprintType)
enum class ETargetEvent : uint8 {
    E_None,
    E_LockDoor,
    E_UnlockDoor,
    E_DisableDoor,
    E_EnableDoor,
    E_DisableDoorInteraction,
    E_EnableDoorInteraction,
    E_EnableDoorOpen,
    E_EnableDoorPeek,
    E_EnableDoorKick,
    E_EnableDoorOptiwand,
    E_EnableDoorPick,
    E_ActivateTriggerable,
    E_DeactivateTriggerable,
    E_SpawnAi,
    E_SetPlayerSpawn,
};

