#pragma once
#include "CoreMinimal.h"
#include "ELobbyPrivacy.generated.h"

UENUM(BlueprintType)
enum class ELobbyPrivacy : uint8 {
    LP_Public,
    LP_Private,
    LP_Invite,
};

