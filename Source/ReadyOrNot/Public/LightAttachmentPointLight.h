#pragma once
#include "CoreMinimal.h"
#include "Components/PointLightComponent.h"
#include "LightAttachmentPointLight.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API ULightAttachmentPointLight : public UPointLightComponent {
    GENERATED_BODY()
public:
    ULightAttachmentPointLight(const FObjectInitializer& ObjectInitializer);

};

