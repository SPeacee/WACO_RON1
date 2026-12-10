#pragma once
#include "CoreMinimal.h"
#include "CyberneticCharacter.h"
#include "SWATCharacter.generated.h"

class URosterCharacter;

UCLASS(Blueprintable)
class READYORNOT_API ASWATCharacter : public ACyberneticCharacter {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URosterCharacter* RosterCharacter;
    
public:
    ASWATCharacter(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void PlayOnShotDialogue(bool bIsFriendly);
    
};

