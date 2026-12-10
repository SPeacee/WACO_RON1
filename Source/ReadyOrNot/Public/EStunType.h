#pragma once
#include "CoreMinimal.h"
#include "EStunType.generated.h"

UENUM(BlueprintType)
enum class EStunType : uint8 {
    ST_None,
    ST_Tased,
    ST_Gassed,
    ST_Flash,
    ST_Stung,
    ST_Beanbag,
    ST_Pepperball,
    ST_Rubberball,
    ST_Pepperspray,
    ST_ToxicGas,
};

