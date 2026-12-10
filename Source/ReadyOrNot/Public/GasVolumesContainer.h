#pragma once
#include "CoreMinimal.h"
#include "GasVolumesContainer.generated.h"

class UGasVolumeComponent;

USTRUCT(BlueprintType)
struct FGasVolumesContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UGasVolumeComponent*> GasVolumeComponents;
    
    READYORNOT_API FGasVolumesContainer();
};

