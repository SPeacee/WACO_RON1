#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ReactionInterestPoint.generated.h"

class UBillboardComponent;

UCLASS(Blueprintable) //Remove NotPlaceable
class AReactionInterestPoint : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditDefaultsOnly, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* BillboardComponent;
    
public:
    AReactionInterestPoint(const FObjectInitializer& ObjectInitializer);

};

