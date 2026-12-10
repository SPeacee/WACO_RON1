#pragma once
#include "CoreMinimal.h"
#include "HelicopterPathNodeBehaviourComponent.h"
#include "HelicopterPathNodeLightAttenuationComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UHelicopterPathNodeLightAttenuationComponent : public UHelicopterPathNodeBehaviourComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AttenuationOverride;
    
public:
    UHelicopterPathNodeLightAttenuationComponent(const FObjectInitializer& ObjectInitializer);

};

