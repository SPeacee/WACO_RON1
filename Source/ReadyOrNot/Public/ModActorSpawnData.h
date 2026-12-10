#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Templates/SubclassOf.h"
#include "ModActorSpawnData.generated.h"

class AActor;

UCLASS(Blueprintable)
class READYORNOT_API UModActorSpawnData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> BlueprintsToSpawn;
    
    UModActorSpawnData();

};

