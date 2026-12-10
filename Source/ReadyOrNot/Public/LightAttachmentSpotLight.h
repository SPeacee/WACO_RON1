#pragma once
#include "CoreMinimal.h"
#include "Components/SpotLightComponent.h"
#include "LightAttachmentSpotLight.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API ULightAttachmentSpotLight : public USpotLightComponent {
    GENERATED_BODY()
public:
    ULightAttachmentSpotLight(const FObjectInitializer& ObjectInitializer);

};

