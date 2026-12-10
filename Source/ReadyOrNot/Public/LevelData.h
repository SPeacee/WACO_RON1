#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "LevelDataLookupTable.h"
#include "LevelData.generated.h"

UCLASS(Blueprintable, Const)
class READYORNOT_API ULevelData : public UPrimaryDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(AssetRegistrySearchable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LevelName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLevelDataLookupTable Data;
    
    ULevelData();

};

