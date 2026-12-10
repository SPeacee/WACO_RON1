#pragma once
#include "CoreMinimal.h"
#include "EAIAction.generated.h"

UENUM(BlueprintType)
enum class EAIAction : uint8 {
    None,
    FireWeapon,
    Melee,
    HardCover,
    MoveToCover,
    Hide,
    HideExit,
    Surrender,
    FakeSurrender,
    FakeSurrenderMelee,
    SelfArrest,
    PlayDead,
    Flee,
    Rush,
    Flank,
    Duel,
    Suppress,
    Push,
    Reposition,
    TraverseHole,
    Investigate,
    PickUpItem,
    Suicide,
    NeverFakeSuicide,
    Intimidate,
    WorldAction,
    Squad_Rally,
    Squad_Regroup,
    Squad_Command,
    Squad_BreachAndClear,
    Custom,
};

