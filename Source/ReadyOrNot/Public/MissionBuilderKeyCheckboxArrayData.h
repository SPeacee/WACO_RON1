#pragma once
#include "CoreMinimal.h"
#include "MissionBuilderKeyCheckboxArrayData.generated.h"

USTRUCT(BlueprintType)
struct FMissionBuilderKeyCheckboxArrayData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, meta=(AllowPrivateAccess=true))
    TArray<FString> StringArrayValues;
    
    READYORNOT_API FMissionBuilderKeyCheckboxArrayData();
};

