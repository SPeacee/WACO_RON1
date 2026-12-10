#pragma once
#include "CoreMinimal.h"
#include "RoleConditional.generated.h"

class ACyberneticCharacter;

USTRUCT(BlueprintType)
struct FRoleConditional {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* SquadMember;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName RoleName;
    
    READYORNOT_API FRoleConditional();
};

