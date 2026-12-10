#pragma once
#include "CoreMinimal.h"
#include "EMissionBuilderConnectionUsage.h"
#include "MissionBuilderPropertyConnection.generated.h"

USTRUCT(BlueprintType)
struct FMissionBuilderPropertyConnection {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FName PropertyID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EMissionBuilderConnectionUsage ConnectionUsage;
    
    READYORNOT_API FMissionBuilderPropertyConnection();
};

