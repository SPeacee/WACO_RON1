#pragma once
#include "CoreMinimal.h"
#include "Components/ArrowComponent.h"
#include "DestructibleVehicleParticleComponent.generated.h"

class UParticleSystem;

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UDestructibleVehicleParticleComponent : public UArrowComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* ParticleSystem;
    
    UDestructibleVehicleParticleComponent(const FObjectInitializer& ObjectInitializer);

};

