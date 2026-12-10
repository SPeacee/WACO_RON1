#pragma once
#include "CoreMinimal.h"
#include "ESwatCommand.h"
#include "ETeamType.h"
#include "SwatCommandData.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FSwatCommandData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESwatCommand Command;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType Team;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<AActor> Target;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bQueue;
    
    READYORNOT_API FSwatCommandData();
};

