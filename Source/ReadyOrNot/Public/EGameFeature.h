#pragma once
#include "CoreMinimal.h"
#include "EGameFeature.generated.h"

UENUM(BlueprintType)
enum class EGameFeature : uint8 {
    GF_None,
    GF_Practice,
    GF_Training,
    GF_Commander,
    GF_Multiplayer,
    GF_ModSupport,
    GF_FriendsListPlayerProfile,
    MAX,
};

