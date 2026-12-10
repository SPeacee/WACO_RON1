#pragma once
#include "CoreMinimal.h"
#include "RoleConditional.h"
#include "PotentialRoleData.generated.h"

class ACyberneticCharacter;

USTRUCT(BlueprintType)
struct FPotentialRoleData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* SquadMember;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRoleConditional> RoleConditionals;
    
    READYORNOT_API FPotentialRoleData();
};

