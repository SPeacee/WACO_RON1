#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "ObjectiveSpawn.generated.h"

class AAISpawn;

USTRUCT(BlueprintType)
struct FObjectiveSpawn {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<AAISpawn>> Spawners;
    
    READYORNOT_API FObjectiveSpawn();
};

