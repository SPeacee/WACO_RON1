#pragma once
#include "CoreMinimal.h"
#include "HelicopterTriggerComponent.h"
#include "HelicopterUnlockPathNodeComponent.generated.h"

class AHelicopterPathNode;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UHelicopterUnlockPathNodeComponent : public UHelicopterTriggerComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AHelicopterPathNode* Node;
    
public:
    UHelicopterUnlockPathNodeComponent(const FObjectInitializer& ObjectInitializer);

};

