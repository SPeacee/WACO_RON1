#pragma once
#include "CoreMinimal.h"
#include "AnimTurnInPlaceAnimSet.h"
#include "RoNPlayerStanceTIP.generated.h"

USTRUCT(BlueprintType)
struct FRoNPlayerStanceTIP {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAnimTurnInPlaceAnimSet Stand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAnimTurnInPlaceAnimSet Crouch;
    
    READYORNOT_API FRoNPlayerStanceTIP();
};

