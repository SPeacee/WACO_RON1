#pragma once
#include "CoreMinimal.h"
#include "RoNPlayerStanceData.generated.h"

class UAnimSequence;

USTRUCT(BlueprintType)
struct FRoNPlayerStanceData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* StandToCrouch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* CrouchToStand;
    
    READYORNOT_API FRoNPlayerStanceData();
};

