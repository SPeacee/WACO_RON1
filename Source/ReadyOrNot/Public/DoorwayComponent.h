#pragma once
#include "CoreMinimal.h"
#include "Components/BoxComponent.h"
#include "DoorwayComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UDoorwayComponent : public UBoxComponent {
    GENERATED_BODY()
public:
    UDoorwayComponent(const FObjectInitializer& ObjectInitializer);

};

