#pragma once
#include "CoreMinimal.h"
#include "EObjectiveDoorInteractions.h"
#include "Objective.h"
#include "InteractWithDoorObjective.generated.h"

class ADoor;
class AReadyOrNotCharacter;

UCLASS(Blueprintable)
class READYORNOT_API AInteractWithDoorObjective : public AObjective {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> Doors;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DoorTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EObjectiveDoorInteractions> DoorInteractionType;
    
    AInteractWithDoorObjective(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnDoorKicked(ADoor* Door, AReadyOrNotCharacter* InstigatorCharacter, bool bSuccess);
    
};

