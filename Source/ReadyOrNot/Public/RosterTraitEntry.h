#pragma once
#include "CoreMinimal.h"
#include "RosterTraitEntry.generated.h"

class URosterTrait;

USTRUCT(BlueprintType)
struct FRosterTraitEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<URosterTrait> Trait;
    
    READYORNOT_API FRosterTraitEntry();
};

