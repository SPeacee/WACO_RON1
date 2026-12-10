#pragma once
#include "CoreMinimal.h"
#include "Components/ArrowComponent.h"
#include "MirrorPortalComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UMirrorPortalComponent : public UArrowComponent {
    GENERATED_BODY()
public:
    UMirrorPortalComponent(const FObjectInitializer& ObjectInitializer);

};

