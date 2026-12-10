#pragma once
#include "CoreMinimal.h"
#include "UASAimAssistTargetComponent.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotAimAssistTargetComponent.generated.h"

class ACyberneticCharacter;
class ACyberneticController;
class UReadyOrNotAimAssistWeightConfig;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UReadyOrNotAimAssistTargetComponent : public UUASAimAssistTargetComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UReadyOrNotAimAssistWeightConfig> Weights;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* Character;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticController* Controller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotAimAssistWeightConfig* AimAssistWeightConfig;
    
public:
    UReadyOrNotAimAssistTargetComponent(const FObjectInitializer& ObjectInitializer);

};

