#pragma once
#include "CoreMinimal.h"
#include "CharacterProxy.h"
#include "CoopCharacterProxy.generated.h"

class ASWATCharacter;

UCLASS(Blueprintable)
class READYORNOT_API UCoopCharacterProxy : public UCharacterProxy {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASWATCharacter* SWATCharacter;
    
    UCoopCharacterProxy();

};

