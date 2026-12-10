#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Info.h"
#include "ObjectiveSpawn.h"
#include "RosterScenarioSpawner.generated.h"

class ADoor;

UCLASS(Blueprintable)
class READYORNOT_API ARosterScenarioSpawner : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FObjectiveSpawn> Objectives;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> UsedTrapDoors;
    
    ARosterScenarioSpawner(const FObjectInitializer& ObjectInitializer);

};

