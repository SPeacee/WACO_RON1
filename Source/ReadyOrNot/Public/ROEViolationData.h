#pragma once
#include "CoreMinimal.h"
#include "ROEViolationData.generated.h"

class AActor;
class AReadyOrNotCharacter;

USTRUCT(BlueprintType)
struct FROEViolationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* OffendingCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* AgainstActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText OffenseType;
    
    READYORNOT_API FROEViolationData();
};

