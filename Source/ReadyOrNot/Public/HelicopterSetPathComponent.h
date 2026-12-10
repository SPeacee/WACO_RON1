#pragma once
#include "CoreMinimal.h"
#include "EPathTransitionType.h"
#include "HelicopterTriggerComponent.h"
#include "HelicopterSetPathComponent.generated.h"

class AHelicopter;
class AHelicopterPath;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UHelicopterSetPathComponent : public UHelicopterTriggerComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AHelicopter* Helicopter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AHelicopterPath* Path;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPathTransitionType TransitionType;
    
public:
    UHelicopterSetPathComponent(const FObjectInitializer& ObjectInitializer);

};

