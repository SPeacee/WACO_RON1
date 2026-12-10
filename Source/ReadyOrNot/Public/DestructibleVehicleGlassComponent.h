#pragma once
#include "CoreMinimal.h"
#include "Components/StaticMeshComponent.h"
#include "DestructibleVehicleGlassComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UDestructibleVehicleGlassComponent : public UStaticMeshComponent {
    GENERATED_BODY()
public:
    UDestructibleVehicleGlassComponent(const FObjectInitializer& ObjectInitializer);

};

