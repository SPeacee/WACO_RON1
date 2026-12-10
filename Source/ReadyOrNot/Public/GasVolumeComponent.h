#pragma once
#include "CoreMinimal.h"
#include "Components/BoxComponent.h"
#include "GasVolumeComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UGasVolumeComponent : public UBoxComponent {
    GENERATED_BODY()
public:
    UGasVolumeComponent(const FObjectInitializer& ObjectInitializer);

};

