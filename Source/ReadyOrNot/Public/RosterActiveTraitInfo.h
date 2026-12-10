#pragma once
#include "CoreMinimal.h"
#include "RosterActiveTraitInfo.generated.h"

class URosterTrait;

USTRUCT(BlueprintType)
struct READYORNOT_API FRosterActiveTraitInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterTrait* Trait;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Count;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Value;
    
    FRosterActiveTraitInfo();
};

