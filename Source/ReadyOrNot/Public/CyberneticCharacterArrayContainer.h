#pragma once
#include "CoreMinimal.h"
#include "CyberneticCharacterArrayContainer.generated.h"

class ACyberneticCharacter;

USTRUCT(BlueprintType)
struct FCyberneticCharacterArrayContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticCharacter*> MemberArray;
    
    READYORNOT_API FCyberneticCharacterArrayContainer();
};

