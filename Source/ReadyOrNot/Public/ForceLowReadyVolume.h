#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Volume.h"
#include "ForceLowReadyVolume.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API AForceLowReadyVolume : public AVolume {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceLowReadyWhileAimingAt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceLowReadyWhileInside;
    
    AForceLowReadyVolume(const FObjectInitializer& ObjectInitializer);

};

