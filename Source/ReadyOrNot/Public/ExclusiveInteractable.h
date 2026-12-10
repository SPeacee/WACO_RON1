#pragma once
#include "CoreMinimal.h"
#include "ExclusiveInteractable.generated.h"

class AActor;
class UInteractableComponent;

USTRUCT(BlueprintType)
struct FExclusiveInteractable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* Component;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Instigator;
    
    READYORNOT_API FExclusiveInteractable();
};

