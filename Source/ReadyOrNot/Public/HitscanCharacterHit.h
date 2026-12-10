#pragma once
#include "CoreMinimal.h"
#include "HitscanCharacterHit.generated.h"

class UPrimitiveComponent;

USTRUCT(BlueprintType)
struct FHitscanCharacterHit {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UPrimitiveComponent> Component;
    
    READYORNOT_API FHitscanCharacterHit();
};

