#pragma once
#include "CoreMinimal.h"
#include "EGamepadAction.generated.h"

UENUM(BlueprintType)
enum EGamepadAction {
    None,
    CommandWheel,
    ItemWheel,
    FireSelect,
    Reload,
    OpenTablet,
    WeaponCycle,
    Crouch,
    VoteOrReadyUpYES,
    VoteOrReadyUpNO,
    ToggleLowReady,
};

