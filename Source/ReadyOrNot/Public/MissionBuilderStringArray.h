#pragma once
#include "CoreMinimal.h"
#include "MissionBuilderStringArray.generated.h"

USTRUCT(BlueprintType)
struct FMissionBuilderStringArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> StringArray;
    
    READYORNOT_API FMissionBuilderStringArray();
};

