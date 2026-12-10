#pragma once
#include "CoreMinimal.h"
#include "EGrenadeType.generated.h"

UENUM(BlueprintType)
enum class EGrenadeType : uint8 {
    None,
    Flashbang,
    Stinger,
    Gas,
    Smoke,
    Frag,
    NineBang,
    Custom,
};

