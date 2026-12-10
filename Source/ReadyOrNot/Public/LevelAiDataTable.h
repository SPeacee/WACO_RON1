#pragma once
#include "CoreMinimal.h"
#include "LevelAiDataTable.generated.h"

class UDataTable;

USTRUCT(BlueprintType)
struct FLevelAiDataTable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UDataTable> Table;
    
    READYORNOT_API FLevelAiDataTable();
};

