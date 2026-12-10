#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "SquadRolesData.generated.h"

class ACyberneticCharacter;

USTRUCT(BlueprintType)
struct FSquadRolesData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag RoleTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinRequired;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxAllowed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticCharacter*> ValidSquadMembersForRole;
    
    READYORNOT_API FSquadRolesData();
};

