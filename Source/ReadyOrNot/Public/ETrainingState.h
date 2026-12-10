#pragma once
#include "CoreMinimal.h"
#include "ETrainingState.generated.h"

UENUM(BlueprintType)
enum class ETrainingState : uint8 {
    TS_Invalid,
    TS_Spawned,
    TS_PickupWeapon,
    TS_MoveToShooting,
    TS_ReloadWeapon,
    TS_TargetShooting1,
    TS_TargetShooting2,
    TS_EquipSecondary,
    TS_ShootingChallenge1,
    TS_ShootingChallenge2,
    TS_UseLoadout,
    TS_TargetGrenades,
    TS_MoveToTraining,
    TS_OpenDoor,
    TS_KickDoor,
    TS_MeetTheTeam,
    TS_EnterTraining,
    TS_ClearRoom1,
    TS_ClearRoom2,
    TS_ClearRoom3,
    TS_ClearRoom4,
    TS_Exfiltrate,
    TS_Completed,
    TS_Start = TS_Spawned,
    TS_Finish = TS_Completed,
};

